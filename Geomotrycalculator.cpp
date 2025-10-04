/*File Name: Geomotrycalculator.cpp
Programmer: Chad Gould
Description: This program displays a menu to calculate the area of
 a circle, rectangle, and triangle. The program must use imput validation 
 and will end if option 4 is used.*/

#include <iostream>
#include <iomanip>
using namespace std;

void displayMenu();
int getChoice();
void calculateCircleArea();
void calculateRectangleArea();
void calculateTriangleArea(); 

int main() {
    int choice;

    do {
        displayMenu();
        choice = getChoice();

        switch (choice) {
        case 1:
            calculateCircleArea();
            break;
        case 2:
            calculateRectangleArea();
            break;
        case 3:
            calculateTriangleArea(); 
            break;
        case 4:
            cout << "Exiting program. Goodbye!" << endl;
            break;
        default:
            cout << "Invalid choice. Please enter a number between 1 and 4." << endl;
        }

        cout << endl;

    } while (choice != 4);

    return 0;
}

void displayMenu() {
    cout << "Geometry Calculator\n";
    cout << "1. Calculate the Area of a Circle\n";
    cout << "2. Calculate the Area of a Rectangle\n";
    cout << "3. Calculate the Area of a Triangle\n";
    cout << "4. Quit\n";
    cout << "Enter your choice (1-4): ";
}

int getChoice() {
    int choice;
    cin >> choice;
    return choice;
}

void calculateCircleArea() {
    const double PI = 3.14159;
    double radius;

    cout << "Enter the radius of the circle: ";
    cin >> radius;

    if (radius < 0) {
        cout << "Radius cannot be negative." << endl;
        return;
    }

    double area = PI * radius * radius;
    cout << fixed << setprecision(2);
    cout << "Area of the circle: " << area << endl;
}

void calculateRectangleArea() {
    double length, width;

    cout << "Enter the length of the rectangle: ";
    cin >> length;
    cout << "Enter the width of the rectangle: ";
    cin >> width;

    if (length < 0 || width < 0) {
        cout << "Length and width cannot be negative." << endl;
        return;
    }

    double area = length * width;
    cout << fixed << setprecision(2);
    cout << "Area of the rectangle: " << area << endl;
}

void calculateTriangleArea() {
    double base, height;

    cout << "Enter the base of the triangle: ";
    cin >> base;
    cout << "Enter the height of the triangle: ";
    cin >> height;

    if (base < 0 || height < 0) {
        cout << "Base and height cannot be negative." << endl;
        return;
    }

    double area = base * height * 0.5;
    cout << fixed << setprecision(2);
    cout << "Area of the triangle: " << area << endl;
}
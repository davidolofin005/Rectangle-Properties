/*
 * Rectangle Properties Program
 * Implements modular procedural logic to calculate rectangle properties.
 */

#include <iostream>
#include <iomanip>

using namespace std;

// Function Prototypes
void getLength_Width(double &length, double &width);
double calcPerimeter(double length, double width);
double calcArea(double length, double width);
void displayProperties(double perimeter, double area);

int main() {
    double length, width, perimeter, area;
    char choice;

    cout << "Rectangle Properties Calculator" << endl;
    cout << "-------------------------------" << endl;

    do {
        // 1. Get and validate input
        getLength_Width(length, width);

        // 2. Calculate properties
        perimeter = calcPerimeter(length, width);
        area = calcArea(length, width);

        // 3. Display results
        displayProperties(perimeter, area);

        // 4. Repeat?
        cout << "\nDo you want to process another rectangle? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "Exiting program." << endl;
    return 0;
}

/**
 * getLength_Width
 * Prompts user for length and width. Validates that both are > 0.
 * Returns values via reference parameters.
 * 
 * Preconditions: None
 * Postconditions: length and width contain positive values entered by user.
 */
void getLength_Width(double &length, double &width) {
    do {
        cout << "Enter the length: ";
        cin >> length;
        if (length <= 0) {
            cout << "Error: Length must be positive." << endl;
        }
    } while (length <= 0);

    do {
        cout << "Enter the width: ";
        cin >> width;
        if (width <= 0) {
            cout << "Error: Width must be positive." << endl;
        }
    } while (width <= 0);
}

/**
 * calcPerimeter
 * Calculates the perimeter of a rectangle.
 * 
 * Preconditions: length > 0, width > 0
 * Postconditions: Returns the calculated perimeter.
 */
double calcPerimeter(double length, double width) {
    return 2 * (length + width);
}

/**
 * calcArea
 * Calculates the area of a rectangle.
 * 
 * Preconditions: length > 0, width > 0
 * Postconditions: Returns the calculated area.
 */
double calcArea(double length, double width) {
    return length * width;
}

/**
 * displayProperties
 * Displays the calculated perimeter and area.
 * 
 * Preconditions: perimeter and area are calculated values
 * Postconditions: Values are printed to standard output.
 */
void displayProperties(double perimeter, double area) {
    cout << fixed << setprecision(2);
    cout << "\nRectangle Properties:" << endl;
    cout << "Perimeter: " << perimeter << endl;
    cout << "Area:      " << area << endl;
}

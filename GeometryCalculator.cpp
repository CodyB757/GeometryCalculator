/*
File Name: GeometryCalculator
Programmer: Cody Blake
Due date: 3/20/26
Requirements: Create a program that displays a menu with four choices:
1) Area of a circle
2) Area of a rectangle
3) Area of a triangle
4) Quit
The program will ask for the needed dimensions and display the area.

Instructions:
A. Make variables: choice, radius, length, width, base, height, area.
    1. Use double for all except choice (int).
    2. Ask the user to enter choice.

B. Validate menu choice.
    1. If choice < 1 or choice > 4:
           Display error and end program.

C. If choice == 1 (circle):
    1. Ask for radius.
    2. Validate radius >= 0.
    3. area = 3.14159 * radius * radius

D. If choice == 2 (rectangle):
    1. Ask for length and width.
    2. Validate length >= 0 and width >= 0.
    3. area = length * width

E. If choice == 3 (triangle):
    1. Ask for base and height.
    2. Validate base >= 0 and height >= 0.
    3. area = base * height * 0.5

F. If choice == 4:
    1. End the program.

G. Display the area using cout.
*/

#include <iostream>
using namespace std;

int main()
{
    int choice;
    double radius, length, width, base, height, area;

    cout << "Geometry Calculator\n";
    cout << "1. Calculate the Area of a Circle\n";
    cout << "2. Calculate the Area of a Rectangle\n";
    cout << "3. Calculate the Area of a Triangle\n";
    cout << "4. Quit\n";
    cout << "Enter your choice (1-4): ";
    cin >> choice;

    if (choice < 1 || choice > 4)
    {
        cout << "Invalid choice.\n";
        return 0;
    }

    if (choice == 1)
    {
        cout << "Enter radius: ";
        cin >> radius;

        if (radius < 0)
        {
            cout << "Invalid radius.\n";
            return 0;
        }

        area = 3.14159 * radius * radius;
        cout << "Area: " << area << endl;
    }

    else if (choice == 2)
    {
        cout << "Enter length: ";
        cin >> length;

        cout << "Enter width: ";
        cin >> width;

        if (length < 0 || width < 0)
        {
            cout << "Invalid dimensions.\n";
            return 0;
        }

        area = length * width;
        cout << "Area: " << area << endl;
    }

    else if (choice == 3)
    {
        cout << "Enter base: ";
        cin >> base;

        cout << "Enter height: ";
        cin >> height;

        if (base < 0 || height < 0)
        {
            cout << "Invalid dimensions.\n";
            return 0;
        }

        area = base * height * 0.5;
        cout << "Area: " << area << endl;
    }

    else if (choice == 4)
    {
        cout << "Program ended.\n";
    }

    return 0;
}


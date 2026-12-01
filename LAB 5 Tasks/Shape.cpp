
#include <iostream>
using namespace std;

double square(double s)
{
    return s * s;
}

double rectangle(double l, double w)
{
    return l * w;
}

double triangle(double b, double h)
{
    return 0.5 * b * h;
}

int main()
{
    int choice;
    double s, l, w, b, h;

    do
    {
        cout << "\nPlease select the area of the shape to calculate\n";
        cout << "1. Square\n";
        cout << "2. Rectangle\n";
        cout << "3. Triangle\n";
        cout << "4. Quit Program\n";
        cout << "\nEnter selection: ";

        if (!(cin >> choice))
        {
            cout << "Invalid input! Please enter a valid number.\n";
            cin.clear();
            cin.ignore(1000, '\n');
            choice = 0;
            continue;
        }

        if (choice == 1)
        {
            cout << "Enter side: ";
            cin >> s;
            cout << "Area of square: " << square(s) << endl;
        }
        else if (choice == 2)
        {
            cout << "Enter length and width: ";
            cin >> l >> w;
            cout << "Area of rectangle: " << rectangle(l, w) << endl;
        }
        else if (choice == 3)
        {
            cout << "Enter base and height: ";
            cin >> b >> h;
            cout << "Area of triangle: " << triangle(b, h) << endl;
        }
        else if (choice == 4)
        {
            cout << "Program terminated.\n";
        }
        else
        {
            cout << "Your input was: " << choice
                 << " which is an invalid input\n";
            cout << "Please enter a valid input!!!\n";
        }

    } while (choice != 4);

    return 0;
}

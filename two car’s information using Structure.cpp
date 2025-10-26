#include <iostream>
using namespace std;

// Define a structure named 'Car' to store car information
struct Car
{
    string make;
    string model;
    int year;
    string color;
};

int main()
{
    // Declare two structure variables of type 'Car' to represent two cars
    Car car1, car2;

    // Input information for the first car
    cout << "Enter information for the first car:" << endl;
    cout << "Make: ";
    cin >> car1.make;
    cout << "Model: ";
    cin >> car1.model;
    cout << "Year: ";
    cin >> car1.year;
    cout << "Color: ";
    cin >> car1.color;

    // Input information for the second car
    cout << "Enter information for the second car:" << endl;
    cout << "Make: ";
    cin >> car2.make;
    cout << "Model: ";
    cin >> car2.model;
    cout << "Year: ";
    cin >> car2.year;
    cout << "Color: ";
    cin >> car2.color;

    // Display information for both cars
    cout << endl << "Car 1 Information:" << endl;
    cout << "Make: " << car1.make << endl;
    cout << "Model: " << car1.model << endl;
    cout << "Year: " << car1.year << endl;
    cout << "Color: " << car1.color << endl;

    cout << endl << "Car 2 Information:" << endl;
    cout << "Make: " << car2.make << endl;
    cout << "Model: " << car2.model << endl;
    cout << "Year: " << car2.year << endl;
    cout << "Color: " << car2.color << endl;

    return 0;
}


#include <iostream>
using namespace std;

// Define a structure named 'Operations'
struct Operations {
    float add(float a, float b, float c) {
        return a + b + c;
    }

    float subtract(float a, float b, float c) {
        return a - b - c;
    }

    float multiply(float a, float b, float c) {
        return a * b * c;
    }
};

int main() {
    Operations op;

    float num1, num2, num3;
    cout << "Enter three numbers: ";
    cin >> num1 >> num2 >> num3;

    // Perform addition
    float sum = op.add(num1, num2, num3);
    cout << "Sum: " << sum << endl;

    // Perform subtraction
    float difference = op.subtract(num1, num2, num3);
    cout << "Difference: " << difference << endl;

    // Perform multiplication
    float product = op.multiply(num1, num2, num3);
    cout << "Product: " << product << endl;

    return 0;
}


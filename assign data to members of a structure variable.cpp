#include <iostream>
using namespace std;

// Define a structure named 'Person'
struct Person {
    string name;
    int age;
    string gender;
};

int main() {
    // Declare a structure variable of type 'Person'
    Person person1;

    // Assign data to members of the structure variable
    person1.name = "John";
    person1.age = 30;
    person1.gender = "Male";

    // Display the data stored in the structure variable
    cout << "Person Information:" << endl;
    cout << "Name: " << person1.name << endl;
    cout << "Age: " << person1.age << endl;
    cout << "Gender: " << person1.gender << endl;

    return 0;
}


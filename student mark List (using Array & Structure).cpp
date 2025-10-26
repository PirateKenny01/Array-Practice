#include <iostream>
#include <iomanip>
using namespace std;

// Define a structure named 'Student' to store student information
struct Student
{
    string name;
    int marks[5]; // Assuming there are 5 subjects
};

// Function to display the student mark list
void displayStudentMarks(Student students[], int numStudents)
{
    cout << "Student Mark List:" << endl;
    cout << "---------------------------------------------" << endl;
    cout << setw(15) << "Name" << setw(10) << "Subject 1" << setw(10) << "Subject 2" << setw(10) << "Subject 3" << setw(10) << "Subject 4" << setw(10) << "Subject 5" << endl;
    cout << "---------------------------------------------" << endl;
    for (int i = 0; i < numStudents; ++i)
    {
        cout << setw(15) << students[i].name;
        for (int j = 0; j < 5; ++j)
        {
            cout << setw(10) << students[i].marks[j];
        }
        cout << endl;
    }
    cout << "---------------------------------------------" << endl;
}

int main()
{
    const int MAX_STUDENTS = 3; // Maximum number of students
    Student students[MAX_STUDENTS];

    // Input student information and marks
    for (int i = 0; i < MAX_STUDENTS; ++i)
    {
        cout << "Enter details for student " << i + 1 << ":" << endl;
        cout << "Name: ";
        cin >> students[i].name;
        cout << "Enter marks for 5 subjects:" << endl;
        for (int j = 0; j < 5; ++j)
        {
            cout << "Subject " << j + 1 << ": ";
            cin >> students[i].marks[j];
        }
        cout << endl;
    }

    // Display student mark list
    displayStudentMarks(students, MAX_STUDENTS);

    return 0;
}

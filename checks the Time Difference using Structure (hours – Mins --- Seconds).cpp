#include <iostream>
using namespace std;

// Define a structure named 'Time'
struct Time
{
    int hours;
    int minutes;
    int seconds;
};

// Function to calculate the time difference
Time timeDifference(Time t1, Time t2)
{
    Time diff;
    int totalSeconds1 = t1.hours * 3600 + t1.minutes * 60 + t1.seconds;
    int totalSeconds2 = t2.hours * 3600 + t2.minutes * 60 + t2.seconds;
    int diffSeconds = totalSeconds2 - totalSeconds1;

    // Convert the difference in seconds to hours, minutes, and seconds
    diff.hours = diffSeconds / 3600;
    diffSeconds %= 3600;
    diff.minutes = diffSeconds / 60;
    diff.seconds = diffSeconds % 60;

    return diff;
}

int main()
{
    Time t1, t2;

    // Input for first time
    cout << "Enter time 1 (hours minutes seconds): ";
    cin >> t1.hours >> t1.minutes >> t1.seconds;

    // Input for second time
    cout << "Enter time 2 (hours minutes seconds): ";
    cin >> t2.hours >> t2.minutes >> t2.seconds;

    // Calculate time difference
    Time difference = timeDifference(t1, t2);

    // Display the time difference
    cout << "Time difference: " << difference.hours << " hours, "
         << difference.minutes << " minutes, " << difference.seconds << " seconds" << endl;

    return 0;
}


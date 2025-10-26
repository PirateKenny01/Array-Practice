#include <iostream>
#include <string>
using namespace std;

string encode(string s, int j) {
    for (int i = j; i < s.length(); i += (j + 1)) {
        s[i] += 2; // Increase ASCII value by 2
    }
    return s;
}

int main() {
    string input;
    int skip;

    // Input string and skip value
    cout << "Enter a string: ";
    getline(cin, input);
    cout << "Enter the number of characters to skip: ";
    cin >> skip;

    // Encoding
    string encoded = encode(input, skip);

    // Output encoded string
    cout << "Encoded string: " << encoded << endl;

    return 0;
}


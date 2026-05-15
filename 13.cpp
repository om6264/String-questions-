// check if two strings are rotations of each other
#include <iostream>
using namespace std;
int main() {
    string str1, str2;
    cin >> str1 >> str2;
    if (str1.length() != str2.length()) {
        cout << "The strings are not rotations of each other." << endl;
        return 0;
    }
    string temp = str1 + str1; // Concatenate str1 with itself
    if (temp.find(str2) != string::npos) {
        cout << "The strings are rotations of each other." << endl;
    } else {
        cout << "The strings are not rotations of each other." << endl;
    }
    return 0;
}
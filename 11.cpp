// find the first  repeating character in a string
#include <iostream>
using namespace std;

int main() {
    string str;
    cin >> str;
    int freq[256] = {0}; // Assuming ASCII character set
    for (int i = 0; i < str.length(); i++) {
        freq[int(str[i])]++;
    }
    char firstRepeatingChar = '\0';
    for (int i = 0; i < str.length(); i++) {
        if (freq[int(str[i])] > 1) {
            firstRepeatingChar = str[i];
            break;
        }
    }
    if (firstRepeatingChar != '\0') {
        cout << "First repeating character: " << firstRepeatingChar << endl;
    } else {
        cout << "No repeating character found." << endl;
    }
    return 0;
}
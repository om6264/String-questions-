// print duplicate characters in a string
#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    string str;
    getline(cin, str);
    unordered_map<char, int> charCount;
    for (char c : str) {
        charCount[c]++;
    }
    cout << "Duplicate characters: ";
    for (const auto& pair : charCount) {
        if (pair.second > 1) {
            cout << pair.first << " ";
        }
    }
    cout << endl;
    return 0;
}
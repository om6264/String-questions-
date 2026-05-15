// find the largest word in a string
#include <iostream>
using namespace std;
int main() {
    string str;
    getline(cin, str);
    string largestWord = "";
    string currentWord = "";
    for (int i = 0; i < str.length(); i++) {
        if (str[i] != ' ') {
            currentWord += str[i];
        } else {
            if (currentWord.length() > largestWord.length()) {
                largestWord = currentWord;
            }
            currentWord = "";
        }
    }
    // Check the last word
    if (currentWord.length() > largestWord.length()) {
        largestWord = currentWord;
    }
    cout << "Largest word: " << largestWord << endl;
    return 0;
}
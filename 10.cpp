// find the first non repeating character in a string
#include <iostream>
using namespace std;
int main() {
    string str ;
    cin>>str;
    int freq[256] = {0}; // Assuming ASCII character set
    for (int i = 0; i < str.length(); i++) {
        freq[int(str[i])]++;
    }  
    char firstNonRepeatingChar = '\0';
    for (int i = 0; i < str.length(); i++) {
        if (freq[int(str[i])] == 1) {
            firstNonRepeatingChar = str[i];
            break;
        }
    }
    if (firstNonRepeatingChar != '\0') {
        cout << "First non-repeating character: " << firstNonRepeatingChar << endl;
    } else {
        cout << "No non-repeating character found." << endl;
    }
    return 0;
}
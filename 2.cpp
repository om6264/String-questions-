// check a string is a palindrome or not
#include <iostream>
using namespace std;
int main() {
    string str ;
    cin>>str;
    string result = "";
    for (int i = str.length() - 1; i >= 0; i--) {
        result += str[i];
    }  
    cout << "Reversed string: " << result << endl;
    if (str == result) {
        cout << "The string is a palindrome." << endl;
    } else {
        cout << "The string is not a palindrome." << endl;
    }
    return 0;
}
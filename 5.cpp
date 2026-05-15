//convert a string to uppercase and lowercase without using built in functions
#include <iostream>
using namespace std;

int main() {
    string str ;
    cin>>str;
    for (int i = 0; i < str.length(); i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;
        }
    }  
    cout << "Uppercase: " << str << endl;
    
    for (int i = 0; i < str.length(); i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + 32;
        }
    }
    cout << "Lowercase: " << str << endl;
    return 0;
}
//find the ASCII value of each character in a string without using built in function
#include <iostream>
using namespace std;
int main() {
    string str ;
    cin>>str;
    cout << "ASCII values of characters in the string: " << endl;
    for (int i = 0; i < str.length(); i++) {
        cout << str[i] << ": " << int(str[i]) << endl;
    }  
    return 0;
}
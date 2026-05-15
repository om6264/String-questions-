// remove all whitespace characters from a string without using built in functions
#include <iostream>
using namespace std;
int main() {
    string str ;
    cin>>str;
    string result = "";
    for (int i = 0; i < str.length(); i++) {
        if (str[i] != ' ' && str[i] != '\t' && str[i] != '\n') {
            result += str[i];
        }
    }  
    cout << "String without whitespace: " << result << endl;
    return 0;
}
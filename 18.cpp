//replace all spaces in a string with a '_'
#include <iostream>
using namespace std;
int main() {
    string str ;
    cin>>str;
    string result = "";
    for (int i = 0; i < str.length(); i++) {
        if (str[i] == ' ') {
            result += '_';
        } else {
            result += str[i];
        }
    }  
    cout << "String after replacing spaces: " << result << endl;
    return 0;
}
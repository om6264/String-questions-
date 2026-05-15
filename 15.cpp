// check if a string contains only digits
#include <iostream>
using namespace std;
int main() {
    string str ;
    cin>>str;
    for(int i = 0; i < str.length();i++) {
        if(str[i]<'0' || str[i]>'9')
        {
            cout << "The string does not contain only digits." << endl;
            break;
        }
    }     
    // bool isDigitsOnly = true;
    // for (int i = 0; i < str.length(); i++) {
    //     if (!isdigit(str[i])) {
    //         isDigitsOnly = false;
    //         break;
    //     }
    // }  
    // if (isDigitsOnly) {
    //     cout << "The string contains only digits." << endl;
    // } else {
    //     cout << "The string does not contain only digits." << endl;
    // }
    // return 0;
}
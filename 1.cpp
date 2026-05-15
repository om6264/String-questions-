// reverse a sting without using built in function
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
    return 0;
}
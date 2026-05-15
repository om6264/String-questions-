// swap the case of each character (lowercase to uppercase and uppercase to lowercase)
#include <iostream>
using namespace std;
int main() {
    string str ;
    cin>>str;
    string result = "";
    for (int i = 0; i < str.length(); i++) {
        if (isupper(str[i])) {
            result += tolower(str[i]);
        } else if (islower(str[i])) {
            result += toupper(str[i]);
        } else {
            result += str[i]; 
        }
    }  
    cout << "String after swapping case: " << result << endl;
    return 0;
}
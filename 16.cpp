// find the length of a string without using built in function
#include <iostream>
using namespace std;
int main() {
    string str ;
    cin>>str;
    int length = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        length++;
    }  
    cout << "Length of the string: " << length << endl;
    return 0;
}
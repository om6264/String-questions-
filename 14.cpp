// remove duplicates characters from a string
#include <iostream>
using namespace std;
int main() {
    string str ;
    cin>>str;
    string result = "";
    bool seen[256] = {false}; // Assuming ASCII character set
    for (int i = 0; i < str.length(); i++) {
        if (!seen[int(str[i])]) {
            result += str[i];
            seen[int(str[i])] = true;
        }
    }  
    cout << "String after removing duplicates: " << result << endl;
    return 0;
}
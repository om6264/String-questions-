// count the frequency of each character in a string
#include <iostream>
using namespace std;
int main() {
    string str ;
    cin>>str;
    int freq[256] = {0}; // Assuming ASCII character set
    for (int i = 0; i < str.length(); i++) {
        freq[int(str[i])]++;
    }  
    cout << "Character frequency in the string: " << endl;
    for (int i = 0; i < 256; i++) {
        if (freq[i] > 0) {
            cout << char(i) << ": " << freq[i] << endl;
        }
    }
    return 0;
}
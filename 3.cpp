// count number of vowels and consonants in a string
#include <iostream>
using namespace std;
int main() {
    string str ;
    cin>>str;
    int vowelCount = 0;
    int consonantCount = 0;
    for (int i = 0; i < str.length(); i++) {
        char ch = tolower(str[i]);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowelCount++;
        } else if (isalpha(ch)) {
            consonantCount++;
        }
    }  
    cout << "Number of vowels: " << vowelCount << endl;
    cout << "Number of consonants: " << consonantCount << endl;
    return 0;

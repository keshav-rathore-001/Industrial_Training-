#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    string str;
    
    cout << "Enter a string: ";
    cin >> str;
    
    map<char, int> freq;
    
    // Count frequency
    for (int i = 0; i < str.length(); i++) {
        freq[str[i]]++;
    }
    
    // Find first non repeating
    char result = '-';
    
    for (int i = 0; i < str.length(); i++) {
        if (freq[str[i]] == 1) {
            result = str[i];
            break;
        }
    }
    
    if (result == '-') {
        cout << "No non-repeating character found" << endl;
    } else {
        cout << "First non-repeating character = " 
             << result << endl;
    }
    
    return 0;
}
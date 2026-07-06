#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    string str;
    
    cout << "Enter a string: ";
    cin >> str;
    
    map<char, int> freq;
    
    // Count frequency of each character
    for (int i = 0; i < str.length(); i++) {
        freq[str[i]]++;
    }
    
    cout << "\nCharacter\tFrequency" << endl;
    cout << "---------\t---------" << endl;
    
    for (auto x : freq) {
        cout << x.first << "\t\t" 
             << x.second << endl;
    }
    
    return 0;
}
#include <iostream>
#include <map>
#include <string>
#include <sstream>
using namespace std;

int main() {
    string line, word;
    
    cout << "Enter a sentence: ";
    getline(cin, line);
    
    map<string, int> freq;
    
    // Split sentence into words
    stringstream ss(line);
    
    while (ss >> word) {
        freq[word]++;
    }
    
    cout << "\nWord\t\tFrequency" << endl;
    cout << "----\t\t---------" << endl;
    
    for (auto x : freq) {
        cout << x.first << "\t\t" 
             << x.second << endl;
    }
    
    return 0;
}
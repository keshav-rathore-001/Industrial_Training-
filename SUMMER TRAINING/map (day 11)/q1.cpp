#include <iostream>
#include <vector>
#include <map>
using namespace std;

int main() {
    int n, val;
    
    cout << "Enter number of elements: ";
    cin >> n;
    
    vector<int> v;
    map<int, int> freq;
    
    cout << "Enter " << n << " elements:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> val;
        v.push_back(val);
        freq[val]++;
    }
    
    cout << "\nElement\t\tFrequency" << endl;
    cout << "-------\t\t---------" << endl;
    
    for (auto x : freq) {
        cout << x.first << "\t\t" 
             << x.second << endl;
    }
    
    return 0;
}
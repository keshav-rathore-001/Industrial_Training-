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
    
    int q;
    cout << "\nEnter number of queries: ";
    cin >> q;
    
    cout << "Enter query elements:" << endl;
    
    for (int i = 0; i < q; i++) {
        int query;
        cin >> query;
        
        if (freq.count(query)) {
            cout << "Frequency of " << query 
                 << " = " << freq[query] << endl;
        } else {
            cout << query 
                 << " not found in array" << endl;
        }
    }
    
    return 0;
}
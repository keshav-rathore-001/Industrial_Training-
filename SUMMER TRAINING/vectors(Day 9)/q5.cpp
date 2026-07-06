#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, val;
    
    cout << "Enter number of elements: ";
    cin >> n;
    
    vector<int> v;
    
    cout << "Enter " << n << " elements:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> val;
        v.push_back(val);
    }
    
    // Original vector
    cout << "Original vector: ";
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;
    
    // Remove duplicates
    vector<int> result;
    
    for (int i = 0; i < v.size(); i++) {
        bool found = false;
        
        // Check if already in result
        for (int j = 0; j < result.size(); j++) {
            if (v[i] == result[j]) {
                found = true;
                break;
            }
        }
        
        // If not found, add it
        if (!found) {
            result.push_back(v[i]);
        }
    }
    
    // Print result
    cout << "After removing duplicates: ";
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }
    cout << endl;
    
    return 0;
}
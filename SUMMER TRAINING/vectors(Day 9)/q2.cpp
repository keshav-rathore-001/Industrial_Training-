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
    
    // Finding maximum
    int max = v[0];
    
    for (int i = 1; i < v.size(); i++) {
        if (v[i] > max) {
            max = v[i];
        }
    }
    
    cout << "Maximum element = " << max << endl;
    
    return 0;
}
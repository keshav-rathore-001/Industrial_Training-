#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, val, k;
    
    cout << "Enter number of elements: ";
    cin >> n;
    
    vector<int> v;
    
    cout << "Enter " << n << " elements:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> val;
        v.push_back(val);
    }
    
    cout << "Enter rotation count (left rotate): ";
    cin >> k;
    
    // Handle if k > size
    k = k % v.size();
    
    // Original vector
    cout << "Original vector: ";
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;
    
    // Left rotation by k positions
    // Store first k elements
    vector<int> temp;
    
    for (int i = 0; i < k; i++) {
        temp.push_back(v[i]);
    }
    
    // Shift remaining elements left
    for (int i = k; i < v.size(); i++) {
        v[i - k] = v[i];
    }
    
    // Put stored elements at end
    for (int i = 0; i < temp.size(); i++) {
        v[v.size() - k + i] = temp[i];
    }
    
    // Rotated vector
    cout << "Rotated vector:  ";
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;
    
    return 0;
}
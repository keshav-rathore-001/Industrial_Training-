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
    
    // Reversing
    int start = 0;
    int end = v.size() - 1;
    
    while (start < end) {
        int temp = v[start];
        v[start] = v[end];
        v[end] = temp;
        start++;
        end--;
    }
    
    // Reversed vector
    cout << "Reversed vector: ";
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;
    
    return 0;
}
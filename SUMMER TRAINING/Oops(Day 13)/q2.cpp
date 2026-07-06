#include <iostream>
using namespace std;

class Calculator {
    public:
        // Add two integers
        int add(int a, int b) {
            cout << "Adding 2 Integers: ";
            return a + b;
        }
        
        // Add two floats (Overloaded)
        float add(float a, float b) {
            cout << "Adding 2 Floats: ";
            return a + b;
        }
};

int main() {
    Calculator calc;
    
    // Calls integer add()
    cout << calc.add(10, 20) << endl;
    
    // Calls float add()
    cout << calc.add(5.5f, 2.3f) << endl;
    
    return 0;
}
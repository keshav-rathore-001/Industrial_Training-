#include <iostream>
using namespace std;

// Abstract Class
class Vehicle {
    public:
        // Pure Virtual Function
        virtual void start() = 0;
};

// Derived Class implementing abstract class
class Car : public Vehicle {
    public:
        void start() override {
            cout << "Car started with a Key / Push Button!" << endl;
        }
};

int main() {
    // Vehicle v; // ❌ Error: Cannot create object of abstract class
    
    Car myCar;
    myCar.start();
    
    return 0;
}
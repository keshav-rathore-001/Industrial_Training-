#include <iostream>
using namespace std;

// Base Class
class Animal {
    public:
        void eat() {
            cout << "Animal is eating food..." << endl;
        }
};

// Derived Class
class Dog : public Animal {
    public:
        void bark() {
            cout << "Dog is barking: Woof! Woof!" << endl;
        }
};

int main() {
    // Creating object of derived class
    Dog d;
    
    // Calling base class method
    d.eat();
    
    // Calling derived class method
    d.bark();
    
    return 0;
}
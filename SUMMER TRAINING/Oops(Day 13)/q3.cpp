#include <iostream>
using namespace std;

// Base Class
class Shape {
    public:
        // Virtual function for dynamic binding
        virtual void display() {
            cout << "This is a general Shape" << endl;
        }
};

// Derived Class
class Rectangle : public Shape {
    public:
        // Overriding display method
        void display() override {
            cout << "This is a Rectangle Shape" << endl;
        }
};

int main() {
    Shape* s;
    Rectangle r;
    
    // Pointing base class pointer to derived class object
    s = &r;
    
    // Calls overridden display() method
    s->display();
    
    return 0;
}
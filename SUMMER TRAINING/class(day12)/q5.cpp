#include <iostream>
#include <string>
using namespace std;

class Car {
    private:
        string brand;
        string color;
        
    public:
        // Static variable
        static int totalCars;
        
        // Constructor
        Car(string b, string c) {
            brand = b;
            color = c;
            // Increment on each object creation
            totalCars++;
        }
        
        void display() {
            cout << "Brand : " << brand << endl;
            cout << "Color : " << color << endl;
            cout << "----------------------" << endl;
        }
        
        // Static function
        static void showTotal() {
            cout << "Total Cars = " 
                 << totalCars << endl;
        }
};

// Initialize static variable
int Car::totalCars = 0;

int main() {
    cout << "--- Creating Cars ---" << endl;
    
    Car c1("Toyota", "Red");
    c1.display();
    Car::showTotal();
    
    Car c2("Honda", "Blue");
    c2.display();
    Car::showTotal();
    
    Car c3("BMW", "Black");
    c3.display();
    Car::showTotal();
    
    return 0;
}
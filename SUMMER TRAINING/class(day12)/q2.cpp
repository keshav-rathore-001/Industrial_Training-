#include <iostream>
#include <string>
using namespace std;

class Employee {
    public:
        string name;
        int id;
        float salary;
        
        // Member function to display
        void display() {
            cout << "\n--- Employee Details ---" << endl;
            cout << "Name   : " << name << endl;
            cout << "ID     : " << id << endl;
            cout << "Salary : " << salary << endl;
        }
};

int main() {
    Employee e1;
    
    cout << "Enter employee name: ";
    cin >> e1.name;
    
    cout << "Enter employee ID: ";
    cin >> e1.id;
    
    cout << "Enter salary: ";
    cin >> e1.salary;
    
    e1.display();
    
    return 0;
}
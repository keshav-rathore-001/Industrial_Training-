#include <iostream>
#include <string>
using namespace std;

class Student {
    public:
        string name;
        int rollNo;
        float marks;
        
        // Member function to display
        void display() {
            cout << "\n--- Student Details ---" << endl;
            cout << "Name    : " << name << endl;
            cout << "Roll No : " << rollNo << endl;
            cout << "Marks   : " << marks << endl;
        }
};

int main() {
    Student s1;
    
    cout << "Enter student name: ";
    cin >> s1.name;
    
    cout << "Enter roll number: ";
    cin >> s1.rollNo;
    
    cout << "Enter marks: ";
    cin >> s1.marks;
    
    s1.display();
    
    return 0;
}
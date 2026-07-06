#include <iostream>
#include <string>
using namespace std;

class Student {
    // Private attributes
    private:
        string name;
        int rollNo;
        float marks;

    public:
        // Setter methods
        void setName(string n) {
            name = n;
        }

        void setRollNo(int r) {
            rollNo = r;
        }

        void setMarks(float m) {
            if (m >= 0 && m <= 100) {
                marks = m;
            } else {
                cout << "Invalid marks!" << endl;
            }
        }

        // Getter methods
        string getName() {
            return name;
        }

        int getRollNo() {
            return rollNo;
        }

        float getMarks() {
            return marks;
        }
};

int main() {
    Student s;

    // Using setters
    s.setName("Rahul");
    s.setRollNo(101);
    s.setMarks(88.5f);

    // Using getters
    cout << "--- Student Details ---" << endl;
    cout << "Name    : " << s.getName() << endl;
    cout << "Roll No : " << s.getRollNo() << endl;
    cout << "Marks   : " << s.getMarks() << endl;

    return 0;
}
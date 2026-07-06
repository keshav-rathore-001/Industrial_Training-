#include <iostream>
using namespace std;

class Rectangle {
    private:
        float length;
        float width;
        
    public:
        // setData function
        void setData(float l, float w) {
            length = l;
            width = w;
        }
        
        // area function
        float area() {
            return length * width;
        }
        
        // display function
        void display() {
            cout << "\n--- Rectangle Details ---" << endl;
            cout << "Length : " << length << endl;
            cout << "Width  : " << width << endl;
            cout << "Area   : " << area() << endl;
        }
};

int main() {
    Rectangle r;
    float l, w;
    
    cout << "Enter length: ";
    cin >> l;
    
    cout << "Enter width: ";
    cin >> w;
    
    r.setData(l, w);
    r.display();
    
    return 0;
}
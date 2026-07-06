#include <iostream>
using namespace std;

class Box {
    private:
        float length;
        float width;
        float height;
        
    public:
        // Using this pointer to resolve conflict
        void setLength(float length) {
            // this->length refers to class variable
            // length refers to parameter
            this->length = length;
        }
        
        void setWidth(float width) {
            this->width = width;
        }
        
        void setHeight(float height) {
            this->height = height;
        }
        
        float getVolume() {
            return length * width * height;
        }
        
        // Display using this pointer
        void display() {
            cout << "\n--- Box Details ---" << endl;
            cout << "Length : " << this->length << endl;
            cout << "Width  : " << this->width << endl;
            cout << "Height : " << this->height << endl;
            cout << "Volume : " << getVolume() << endl;
        }
};

int main() {
    Box b;
    float l, w, h;
    
    cout << "Enter length: ";
    cin >> l;
    
    cout << "Enter width: ";
    cin >> w;
    
    cout << "Enter height: ";
    cin >> h;
    
    // Setting values
    b.setLength(l);
    b.setWidth(w);
    b.setHeight(h);
    
    b.display();
    
    return 0;
}
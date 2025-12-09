#include <iostream>
using namespace std;

int main() {
    double length, width, area;

    cout << " Area Calculator " << endl;
    
    cout << "Enter the length: ";
    cin >> length;

    cout << "Enter the width: ";
    cin >> width;
    area = length * width;
    cout << "The total area of your rectangle with length " << length
         << " and width " << width << " is: " << area << endl;
    
    return 0;
}
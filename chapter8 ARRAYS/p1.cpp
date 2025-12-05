#include<iostream>
using namespace std;

class Circle {
private:

    int radius;

public:
    // Constructor to initialize radius
    Circle(int r) {
        radius = r;  // Assigning the passed radius to the class member variable
    }

    // Function to calculate and return the area of the circle
    double calculateArea() {
        return 3.14 * radius * radius;  // Using 3.14 for Pi
    }
};

int main() {
    int radius;
    cout << "Enter the radius of the circle: ";
    cin >> radius;

    // Create a Circle object with the entered radius
    Circle a(radius);

    // Calculate and display the area of the circle
    cout << "Area of the circle is: " << a.calculateArea() << endl;

    return 0;
}


// swap two numbers using call by value method
#include <iostream>
using namespace std;

void swapNumbers(int &num1, int &num2) {
    int temp = num1;
    num1 = num2;
    num2 = temp;
}

int main(){
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "Before swap a: " << a << ", b: " << b << endl;

    swapNumbers(a, b);

    cout << "After swap function a: " << a << ", b: " << b << endl;

    return 0;
}


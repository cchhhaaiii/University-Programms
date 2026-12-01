#include <iostream>
using namespace std;

void changeByValue(int x) {
    x = 100;
    cout << "Inside changeByValue: " << x << " (Address of x: " << &x << ")" << endl;
}

void changeByReference(int &x) {
    x = 100;
    cout << "Inside changeByReference: " << x << " (Address of x: " << &x << ")" << endl;
}

int main() {
    int a = 10, b = 10;

    cout << "CALL BY VALUE" << endl;
    cout << "Before the function, a = " << a << endl;
    changeByValue(a);
    cout << "After the function ended, a is still " << a << " Address of a: " << &a << "" << " as Call By Value does not modify the original variable." << endl;

    cout << "CALL BY REFERENCE" << endl;
    cout << "Before the function, b = " << b << endl;
    changeByReference(b);
    cout << "After the function ended, b is now " << b << " Address of b: " << &b << " as Call By Reference modifies the original variable." << endl;

    return 0;
}
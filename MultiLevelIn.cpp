#include <iostream>
using namespace std;

class Base {
public:
    void showBase() {
        cout << "I really did do it in a good spirit" << endl;
    }
};

class Derived1 : public Base {
public:
    void showDerived1() {
        cout << "I did apologize to her later and gave her my perspective" << endl;
    }
};

class Derived2 : public Derived1 {
public:
    void showDerived2() {
        cout << "sorry to let you down" << endl;
    }
};

int main() {
    Derived2 obj;
 
    obj.showBase();
    obj.showDerived1();
    obj.showDerived2();

    return 0;
}
#include <iostream>
using namespace std;

class Base {
public:
    virtual void show() = 0;
    virtual ~Base() {}
};

class Derived1 : public Base {
public:
    void show() { cout << "I really did do it in a good spirit" << endl; }
};

class Derived2 : public Derived1 {
public:
    void show() {
        Derived1::show();
        cout << "I did apologize to her later and gave her my perspective" << endl;
    }
};

class Derived3 : public Derived2 {
public:
    void show() {
        Derived2::show();
        cout << "sorry to let you down" << endl;
    }
};

int main() {
    Base* ptr;
    Derived3 d3;
    ptr = &d3;
    ptr->show();
    return 0;
}
#include <iostream>
#include<string> 
using namespace std;

class Employee {
    private:
    int eid;
    string name;
    string desig;
    public:
    Employee(int id, const string& n, const string& d): eid(id), name(n), desig(d){}
    void displayE(){
        cout<<eid;
        cout<<name;
        cout<<desig;
    }
};

class Scientist : public Employee{
    private:
    int journals, conferences;
    public:
    Scientist(int id, const string& n, const string& d, int j, int c): Employee(id, n, d), journals (j), conferences (c){}
    int total () const {
        return journals+conferences;
    }
    void display(){
        displayE();
        cout<<journals;
        cout<<conferences;
    }
};

int main(){
    Scientist scientist (101, "Riya", "Manager", 7, 8);
    scientist.display();

    return 0;
}
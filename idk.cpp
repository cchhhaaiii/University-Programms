#include<iostream>
#include<cmath>
#include<string>
using namespace std;
class Shape{
    public:
    virtual double area() const=0;
    virtual double peri() const=0;

    virtual ~Shape() = default;
};

class Square : public Shape {
    private:
    double side;
    public:
    Square (double s) : side(s){}
    double area () const override {
        return side*side;
    }
    double peri () const override {
        return 4*side;
    }
};

class Rectangle : public Shape {
    private:
    double length, width;
    public:
    Rectangle (double l, double w):length(l), width(w){}
    double area () const override {
        return length * width;
    }
    double peri () const override{
        return 2*(length+width);
    }
};

void display (const string& name, const Shape& shape){
    cout<<name<<"Area"<<shape.area
    ()<<endl;
    cout<<name<<"Perimeter"<<shape.peri()<<endl;
}

int main (){
    Square square(4);
    Rectangle rectangle (3,4);

    display("Square", square);
    display("Rectangle", rectangle);
    return 0;
}
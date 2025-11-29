#include <iostream>
#include <cmath>
using namespace std;

class Shape {
public:
    virtual double calculateArea() = 0; // Pure virtual function
    virtual void display() {
        cout << "Shape area: " << calculateArea() << endl;
    }
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) : radius(r) {}

    double calculateArea() override {
        return M_PI * radius * radius;
    }

    void display() override {
        cout << "Circle with radius " << radius << " - Area: " << calculateArea() << endl;
    }
};

class Rectangle : public Shape {
private:
    double width;
    double height;

public:
    Rectangle(double w, double h) : width(w), height(h) {}

    double calculateArea() override {
        return width * height;
    }

    void display() override {
        cout << "Rectangle " << width << "x" << height << " - Area: " << calculateArea() << endl;
    }
};

int main() {
    Shape* shapes[3];
    shapes[0] = new Circle(5.0);
    shapes[1] = new Rectangle(4.0, 6.0);
    shapes[2] = new Circle(2.5);

    for (int i = 0; i < 3; i++) {
        shapes[i]->display();
    }

    // Clean up memory
    for (int i = 0; i < 3; i++) {
        delete shapes[i];
    }

    return 0;
}
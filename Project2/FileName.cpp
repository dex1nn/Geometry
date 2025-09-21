#include <iostream>

using namespace std;

class Geometry {
private:
    static int count;

public:
    static double rectangle(double a, double b) {
        count++;
        return a * b;
    }

    static double square(double a) {
        count++;
        return a * a;
    }

    static double rhombus(double a, double b) { 
        count++;
        return (a * b) / 2;
    }

    static double triangle(double a, double h) {
        count++;
        return (a * h) / 2;
    }

    static int showCount() {
        return count;
    }
};

int Geometry::count = 0;

int main() {
    cout << Geometry::rectangle(3, 4) << endl;
    cout << Geometry::square(4) << endl;
    cout << Geometry::rhombus(3, 10) << endl;
    cout << Geometry::triangle(6, 9) << endl;
    cout << Geometry::showCount() << endl;
}
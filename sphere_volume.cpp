#include <iostream>
#include <cmath>
using namespace std;

int main() {
    const double PI = 3.14159265358979;
    double radius;

    cout << "Enter the radius of the sphere: ";
    cin >> radius;

    // Volume = (4/3) * PI * r^3
    double volume = (4.0 / 3.0) * PI * pow(radius, 3);

    cout << "Volume of the sphere = " << volume << endl;
    return 0;
}

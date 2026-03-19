#include <iostream>
#include <iomanip>
using namespace std;

// Function prototypes
double smallest(double x, double y, double z);
double average(double x, double y, double z);

int main() {
    double a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    cout << fixed << setprecision(1);
    cout << "Smallest value is " << smallest(a, b, c) << endl;
    cout << "Average is " << average(a, b, c) << endl;

    return 0;
}

double smallest(double x, double y, double z) {
    double min = x;
    if (y < min) min = y;
    if (z < min) min = z;
    return min;
}

double average(double x, double y, double z) {
    return (x + y + z) / 3.0;
}

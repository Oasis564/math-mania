#include <iostream>
#include <cmath>
#include <numbers>
using namespace std::numbers;
using namespace std;

void pow_function(int x, int y) {
    int result = 0;
    result = pow(x,y);
    cout << x << " raised to the power of " << y << " = " << result << endl;

    result = sqrt(x);
    cout << x << " square root is " << result << endl;

    result = cbrt(x);
    cout << x << " cube root is " << result << endl;

    result = hypot(x,y);
    cout << x << " and " << y << " Make the hypotenuse = " << result << endl;
}

void int_function(int x, int y) {
    int result = 0;

}

void mathematics() {
    float sidelength, volume;
    cout << "What is the side length of the cube?: ";
    cin >> sidelength;

    volume = pow(sidelength, 3);

    cout << "The volume of this cube is: " << volume << "cm^3" << endl;

    // ask the angle in degrees and opposite side length and calculate the angle radiant.
    float degrees, radian;
    cout << "Enter the degrees of the angle: ";
    cin >> degrees;
    if (degrees > 360) {
        cout << "Unavailable number" << endl;
    }

    radian = (degrees * pi) / 180;
    cout << "Radian is: " << radian << endl;

    // Calculate the distance using the sine function
    double distance, result, length;

    cout << "Enter the degrees of the angle: ";
    cin >> degrees;
    if (degrees > 360) {
        cout << "Unavailable number" << endl;
    }

    cout << "Enter the opposite length: ";
    cin >> length;

    distance = length * sin(radian);
    cout << "The distance is: " << distance << "cm" << endl;

}

// ask the user the sidelength of the cube and calculate the volume of the cube.
int main()
{
    //mathematics();
    pow_function(4, 4);
}

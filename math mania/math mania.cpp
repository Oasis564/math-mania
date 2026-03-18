#include <iostream>
#include <cmath>
#include <numbers>
using namespace std::numbers;
using namespace std;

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
    mathematics();
}

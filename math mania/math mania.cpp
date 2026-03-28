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

void int_function(float x, float y) {
    float result = 0;

    // It rounds up the value of x.
    result = ceil(x);
    cout << x << " rounded up is: " << result << endl;

    // It rounds down the value of x.
    result = floor(x);
    cout << x << " rounded down is: " << result << endl;

    // It rounds off the value of x.
    result = round(x);
    cout << x << " rounded off is: " << result << endl;
    
    // It rounds off the value of x and cast to long integer.
    result = lround(x);
    cout << x << " rounded off and cast into an long int is: " << result << endl;

    // It rounds off the value of x and cast to long long integer.
    result = llround(x);
    cout << x << " rounded off and cast into a long long int is: " << result << endl;

    // It computes the remainder of division n/d.
    result = fmod(x,y);
    cout << x << " and " << y << " division remainder is: " << result << endl;

    // It rounds off the value x towards zero.
    result = trunc(x);
    cout << x << " rounded down to 0 is: " << result << endl;

    // It rounds off the value of x using rounding mode.
    result = rint(x);
    cout << x << " rounded off using round mode is: " << result << endl;
}

void comparison_macro(float x, float y) {
    float result = 0;

    // It determines whether x is greater than y or not.
    result = isgreater(x,y);
    cout << x << " greater than: " << y << " is " << result << endl;

    // It determines whether x is greater than or equal to y or not.
    result = isgreaterequal(x, y);
    cout << x << " greater equal than: " << y << " is " << result << endl;

    // It determines whether x is less than y or not.
    result = isless(x, y);
    cout << x << " less than: " << y << " is " << result << endl;

    // It determines whether x is less than or equal to y.
    result = islessequal(x, y);
    cout << x << " less equal than: " << y << " is " << result << endl;

    // It determines whether x is less or greater than y or not.
    result = islessgreater(x, y);
    cout << x << " less greater than: " << y << " is " << result << endl;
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

void trig(float x) {
    float result = 0;
    result = sin(x);
    cout << "The sin of " << x << " is: " << result << endl;

    result = cos(x);
    cout << "The cos of " << x << " is: " << result << endl;

    result = tan(x);
    cout << "The tan of " << x << " is: " << result << endl;

}

void isvalid() {
    double side;
    cout << "Enter the side length of the shape";
    cin >> side;
    // check if the input is valid
    if (side >= 0) {
        cout << " This is valid " << endl;
    }
}

void angles(float degrees) {
    // convert the angles from degrees to radius

}

// ask the user the sidelength of the cube and calculate the volume of the cube.
int main()
{
    //mathematics();
    //pow_function(4, 4);
    //int_function(5.5675345635476534354356245345356567655456322352543456575675868785363632425253546575743443543452546447657677463311125464654756874564342443544535252354343343366445654536345324446356457657587679788979866464434535234554564756767868464565346447568867945525343757658573564357653353, 7);
    comparison_macro(53.64, 56.87);
}

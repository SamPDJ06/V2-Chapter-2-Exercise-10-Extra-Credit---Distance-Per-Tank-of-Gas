// Chapter 2 Exercise 10- Distance Per Tank of Gas. Program that calculates the number of mpg a car gets. Assumes a car holds 15 gallons og gas and can travel 375 mils before refueling.
//

#include <iostream>
using namespace std;

int main()
{
    //Input
    double MilesDriven = 375,
        GALLONSOFGASUSED = 15;
    double MPG = MilesDriven / GALLONSOFGASUSED;


    //Output
    cout << endl;
    cout << "Miles driven = " << MilesDriven << endl;
    cout << "Gallon used = " << GALLONSOFGASUSED << endl;
    cout << "MPG = " << MPG << endl;
    cout << endl;

    return 0;
}
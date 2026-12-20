/*
 * Lab       : 03 - Programming Fundamentals
 * Name      : Tahira Fatima
 * Roll No   : 2026-SE-18
 * University: University of Azad Jammu and Kashmir (UAJK)
 * Date      : 15-12-2026
 * Purpose   : Print Body Mass Index(BMI) calculator
  */

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    double weightKg, heightCm, heightM, bmi;
    int roundedBMI;

    cout << "Weight (kg): ";
    cin >> weightKg;

    cout << "Height (cm): ";
    cin >> heightCm;

    heightM = heightCm / 100;

    bmi = weightKg / pow(heightM, 2);

    roundedBMI = static_cast<int>(round(bmi));
    
    cout << fixed << setprecision(2);

    cout << "Height (m) : " << heightM << endl;
    cout << "BMI        : " << bmi << endl;
    cout << "BMI rounded: " << roundedBMI << endl;

    return 0;
}
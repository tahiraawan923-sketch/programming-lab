/*
 * Lab       : 03 - Programming Fundamentals
 * Name      : Tahira Fatima
 * Roll No   : 2026-SE-18
 * University: University of Azad Jammu and Kashmir (UAJK)
 * Date      : 15-12-2026
 * Purpose   : seconds - hours, minutes, seconds
  */


#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    int totalSeconds;
    int hours, remaining, minutes, seconds;

    cout << "Enter total seconds: ";
    cin >> totalSeconds;
    
    hours = totalSeconds / 3600;
    remaining = totalSeconds % 3600;

    minutes = remaining / 60;
    seconds = remaining % 60;

    cout << totalSeconds << " seconds = "
         << hours << " h "
         << minutes << " min "
         << seconds << " s" << endl;

    return 0;
}
/*
 * Lab       : 03 - Programming Fundamentals
 * Name      : Tahira Fatima
 * Roll No   : 2026-SE-18
 * University: University of Azad Jammu and Kashmir (UAJK)
 * Date      : 15-12-2026
 * Purpose   : Bug hunt: fix bugs  
  */

#include <iostream>
using namespace std;

int main()
{
    int quiz1 = 7, quiz2 = 8, quiz3 = 9;
    double fahrenheit = 98.6;
    int obtained = 45, total = 60;
    int bonus = 10;

    // BUG 1: Without brackets only quiz3 was divifing by 3 so we add brackets to calculate the average correctly
    double average = (quiz1 + quiz2 + quiz3) / 3.0;

    // BUG 2: 5/9 gives us 0 because bifh are integers. so we use decinal value.
    double celsius = 5.0 / 9 * (fahrenheit - 32);

    // BUG 3:45/60 are integers. so we used 100.0 for correct percentage.
    double percentage = obtained * 100.0 / total;

    // Bonus calculation
    bonus += 5;

    // BUG 4:Mofulus operator connot work with decimal. Use 17 instead of 17.5
    int leftover = 17 % 4;

    // Display results
    cout << "Average    : " << average << endl;
    cout << "Celsius    : " << celsius << endl;
    cout << "Percentage : " << percentage << endl;
    cout << "Bonus      : " << bonus << endl;
    cout << "Leftover   : " << leftover << endl;

    return 0;
}
/*
 * Lab       : 02 - Programming Fundamentals
 * Name      : Tahira Fatima
 * Roll No   : 2026-SE-18
 * University: University of Azad Jammu and Kashmir (UAJK)
 * Date      : 08-12-2026
 * Purpose   : How much memory does each type use?
 */

#include <iostream>
using namespace std;
int main()
{
  
    cout << "Date Type\tBytes\tExample\n";
    cout << "---------\t------\t--------\n";
    cout << "char\t\t" <<sizeof(int)<< "\t19\n";
    cout << "bool\t\t" <<sizeof(bool)<< "\ttrue\n";
    cout << "int\t\t" <<sizeof(int)<< "\t19\n";
    cout << "float\t\t" <<sizeof(float)<< "\t3.5f\n";
    cout << "double\t\t" <<sizeof(double)<< "\t3.14159\n";
    cout << "long long\t" <<sizeof(long long)<< "\t9000000000\n";     

    return 0;
}
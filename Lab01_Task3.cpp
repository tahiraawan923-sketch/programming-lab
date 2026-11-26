/*
 * Lab       : 01 - Programming Fundamentals
 * Name      : Tahira Fatima
 * Roll No   : 18
 * University: University of Azad Jammu and Kashmir (UAJK)
 * Date      : 10-11-2026
 * Purpose   : Find and fix the five bugs in the starter program.
 */

#include <iostream>
using namespace std; // BUG 1: I Added the missing semicolon(;).

int main()
{
    cout << "Welcome to the lab!" << endl; // BUG 2: Added the missing semicolon.
    cout << "Today we will learn \"C++\"." << endl; // BUG 3: Changed 'Cout' to lowercase 'cout' because C++ is case sensitive language.
    cout << "Files are in C:\\Lab01" << endl; // BUG 4: Escaped the backslash so it prints correctly.
    cout << "Bye!" << endl; // BUG 5: Added the missing closing quotation mark.
    return 0;
}

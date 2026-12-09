/*
 * Lab       : 02 - Programming Fundamentals
 * Name      : Tahira Fatima
 * Roll No   : 2026-SE-18
 * University: University of Azad Jammu and Kashmir (UAJK)
 * Date      : 08-12-2026
 * Purpose    : Bug Hunt_Fix 5 bugs.
 */

#include <iostream>
using namespace std;
int main()
{
const int PASS_MARKS = 50;
int quiz01 = 18;//(A variable name cannot start with number)
char grade = 'B';//(For characters single qoutes are used)
double cgpa = 3.45;//(for numbers with decimal data type double is used instead of int )
int semester = 1;//(variable semester was not declared )
//PASS_MARKS = 40;(constant cannot be changed after declaration so we can take this as a comment)

cout << "Quiz 1     : " << quiz01<< endl;
cout << "Grade      : " <<grade << endl;
cout << "CGPA       : " << cgpa << endl;
cout << "Pass marks : " << PASS_MARKS << endl;
cout << "Semester   : " << semester << endl;   
 return 0;
}
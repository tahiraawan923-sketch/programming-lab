/*
 * Lab       : 02 - Programming Fundamentals
 * Name      : Tahira Fatima
 * Roll No   : 2026-SE-18
 * University: University of Azad Jammu and Kashmir (UAJK)
 * Date      : 08-12-2026
  * Purpose    : Print a Student Report Card.
 */

#include <iostream>
#include <string>
using namespace std;

int main()
{
string fullName = "Ayesha Khan";
string rollNo = "25-SE-01";
int age = 19;
double cgpa = 3.45;
char section = 'A';
    cout << "Enter Full Name  : ";
    getline(cin, fullName);
    cout << "Enter Roll Number: ";
    cin >> rollNo;
    cout << "Enter Age        : ";
    cin >> age;
    cout << "Enter CGPA       : ";
    cin >> cgpa;
    cout << "Enter Section    : ";
    cin >> section;
    cout << endl;

    cout << "========== Student Record ==========" << endl;
    cout << "Full Name \t \t:" <<fullName << endl;
    cout << "Roll No \t \t \t:" <<rollNo << endl;
    cout << "Age \t \t \t \t  :" <<age << endl;
    cout << "Section \t \t \t:" <<section  << endl;    
    cout << "====================================" << endl;

    return 0;
}
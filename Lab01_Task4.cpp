/*
 * Lab       : 01 - Programming Fundamentals
 * Name      : Tahira Fatima
 * Roll No   : 18
 * University: University of Azad Jammu and Kashmir (UAJK)
 * Date      : 10-11-2026
 * Purpose   : Demonstrate identifying and correcting a compiler error.
 */

/*
 * Error   : error: no match for 'operator<<' (the name 'end' cannot be used
 *           as the stream manipulator in this output statement)
 * AI tool : ChatGPT
 * AI said : The compiler cannot use 'end' here because it is not the
 *           newline manipulator for cout. Check the last word on that line.
 * Fix     : Replaced 'end' with 'endl' to print a newline.
 * Verdict : AI was correct because 'endl' is the valid stream manipulator
 *           that moves the output to the next line. "endl" ends the line
 */

#include <iostream>
using namespace std;

int main()
{
    cout << "Lab 01 complete!" << endl;
    cout << "Next lab: Variables and Input"
         << endl;
    return 0;
}

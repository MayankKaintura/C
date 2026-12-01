/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <fstream>
#include <iostream>
#include <string>
using namespace std;

int main()
{
    ofstream of;
    fstream f;

    // Open file in append mode
    of.open("Geeks for Geeks.txt", ios::app);

    if (!of)
        cout << "No such file found";
    else {
        of << " String";

        cout << "Data appended successfully\n";

        of.close();

        string word;

        // Read and display updated file
        f.open("Geeks for Geeks.txt");

        while (f >> word)
            cout << word << " ";

        f.close();
    }

    return 0;
}
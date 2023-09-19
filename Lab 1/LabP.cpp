#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

struct stats
{
    int code;
    int comments;
};

int main()
{

    fstream Openfile;
    Openfile.open("text.txt");
    int num, code, comments, wtotal;
    stats students[10] = {0};

    cout << left << setw(15) << "Student" << setw(15) << "Code" << setw(15) << "Comments" << endl;

    while (Openfile >> num >> code >> comments)
    {

        cout << left << setw(15) << num << setw(15) << code << setw(15) << comments << endl;

        students[num - 1].code += code;

        if (students[num - 1].code > 1000)
        {
            wtotal = students[num - 1].code;
            break;
        }
    }
    cout << "Final Totals" << endl;
    cout << left << setw(10) << "Progress" << setw(15) << "Lines of Code" << setw(15) << "Lines of Comments" << endl;

    for (int i = 1; i <= 10; i++)
    {
        cout << left << setw(10) << i  << setw(15) << students[i-1].code << endl;
    }
    int ltotal = 0;
    int z = 1;
    while (wtotal > ltotal)
    {
        ltotal += students[z-1].code;
        
        if(ltotal>wtotal)
        break;
        z++;
    }
    cout << "It took programmers 1 through " << z << " to produce more then the winner" << endl;

    return 0;
}
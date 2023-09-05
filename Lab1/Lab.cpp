#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

struct stats
{
    int id;
    int code;
    int comments;
};

int main()
{

    fstream NewFile;
    NewFile.open("text.txt");
    int num, code, comments;
    cout << "Programmer Progress" << endl;
    cout << left << setw(10) << "Progress" << setw(15) << "Lines of Code" << setw(15) << "Lines of Comments" << endl;
    stats students[10] = {0};

    bool flag = false;
    int wtotal;
    int winner;

    while (NewFile >> num >> code >> comments)
    {
        cout << left << setw(10) << num << setw(15) << code << setw(15) << comments << endl;

        students[num - 1].code += code;

        if (students[num - 1].code > 1000)
        {
            wtotal = students[num - 1].code;
            winner = num;
            break;
        }
    }
    cout << "Final Totals" << endl;
    cout << left << setw(10) << "Progress" << setw(15) << "Lines of Code" << setw(15) << "Lines of Comments" << endl;

    for (int i = 1; i <= 10; i++)
    {
        cout << left << setw(10) << i << setw(15);

        cout << students[i - 1].code;
        cout << endl;
    }
    int ltotal = 0;
    int z = 1;
    while (wtotal > ltotal)
    {
        if (z == winner)
        {
            z++;
            continue;
        }
        ltotal += students[z - 1].code;
        if (wtotal < ltotal)
            break;
        z++;
    }
    cout << "It took programmers 1 through " << z << " to produce more then the winner" << endl;

    return 0;
}
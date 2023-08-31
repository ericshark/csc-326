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
    stats students[11]={};

    bool flag = false;
    int wtotal;

    while (NewFile >> num >> code >> comments)
    {

        bool exists = false;
        for (int i = 1; i <= 10; i++)
        {

            if (students[i].id == num)
            {
                exists = true;
                students[i].code += code;
            }
        }
        if (exists == false)
        {
            students[num].id = num;
            students[num].code = code;
            students[num].comments = comments;
        }
        if (students[num].code > 1000 && flag == false)
        {
            flag = true;
            cout << left << setw(10) << num << setw(15) << code << setw(15) << comments << endl;
            wtotal = students[num].code;
        }
        if (flag == false)
        {
            cout << left << setw(10) << num << setw(15) << code << setw(15) << comments << endl;
        }
    }
    cout << "Final Totals" << endl;
    cout << left << setw(10) << "Progress" << setw(15) << "Lines of Code" << setw(15) << "Lines of Comments" << endl;

    for (int i = 1; i <= 10; i++)
    {
        cout << left << setw(10) << i << setw(15);
        if (students[i].id == i)
            cout << students[i].code;
        cout << endl;
    }
    int ltotal = 0;
    int z = 1;
    while (wtotal > ltotal)
    {
        ltotal += students[z].code;
        if (wtotal < ltotal)
            break;
        z++;
    }
    cout << "It took programmers 1 through " << z << " to produce more then the winner" << endl;

    return 0;
}
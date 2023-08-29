#include <iostream>
#include <fstream>
using namespace std;

    struct stats{
        int nums;
        int code;
        int comments;
    };



int main(){

    fstream NewFile;
    NewFile.open("text.txt");
    int num,code,comments;
    cout << "Programmer Progress" << endl;
    cout << left<< setw(10)<<"Progress"<< setw(15)<< "Lines of Code"<< setw(15)<<"Lines of Comments"<<endl;

    while(NewFile>>num>>code>>comments){
       cout << left<< setw(10)<<num<< setw(15)<< code<< setw(15)<<comments<<endl;

    }





    return 0;
}
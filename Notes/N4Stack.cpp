#include <iostream>
#include <iomanip>
using namespace std;

// First in first out
//  Data
//  Operaions , create, destroy , push, pop, gettop
int const Max = 100;

class ArrStack
{

private:
    int data[Max];
    int top;

public:
    ArrStack() : top(-1) {}

    void push(int x, bool &success) {}
    void pop(int &x, bool &success) {}
    void gettop(int& x, bool& success){}
    bool isEmpty(){return top==-1; }
    bool isFull(){ return top==Max-1;}

};

void ArrStack::push(int x, bool &success)
{
    success = top < Max - 1;
    if (success)
    {
        top++;
        data[top] = x;
    }
}

void ArrStack::pop(int &x, bool &success)
{
    success = top > -1;
    if (success)
    {
        x = data[top];
        top--;
    }
}
void ArrStack::gettop(int& x, bool& success){
    success = top > -1;
    if (success)
    {
        x = data[top];
    }
}


int main()
{
    ArrStack S;
    bool success;
    int x;
    S.push(5,success);
    S.gettop(x,success);
    S.pop(x, success);
    S.gettop(x,success);
    S.pop(x,success);




    return 0;
}
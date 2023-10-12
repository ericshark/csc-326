#include <iostream>
#include <iomanip>
using namespace std;

int const Max = 100;
//First in first out FIFO
//Its O(n) very bad
class ArrQueue{

public:

ArrQueue(): tail(-1){}
void Enqueue(int x, bool& success);
void Dequeue(int &x, bool& success);
void GetHead(int &x, bool& success){
    success=tail<Max-1;
    if(success)
    x= Data[Max];
}


private:
    int Data[Max];
    int tail;
};

void ArrQueue::Enqueue(int x, bool& success){
    success=tail<Max-1;
    if(success){
        tail++;
        Data[tail]=x;
    }
}

void ArrQueue::Dequeue(int &x,bool& success){
    success=tail>-1;
    x=Data[0];
    for(int i = 1;i>=tail;i++){
        Data[i-1]=Data[i];
    }
    tail--;
}


int main(){



    return 0;
}
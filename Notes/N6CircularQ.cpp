#include <iostream>
#include <iomanip>
using namespace std;

int const Max = 100;
// First in first out FIFO
//Tail meets Head
//Using size better for larger data using empty space better for smaller
//Very good O(1)
class CArrQueue
{

public:
    CArrQueue() : tail(-1) {}
    void Enqueue(int x, bool &success);
    void Dequeue(int &x, bool &success);
    void GetHead(int &x, bool &success)
    {
        success = size > 0;
        if (success)
            x = Data[head];
        }
    bool IsFull(){
        if (head = tail)
           return true;
    }
    

private:
    int Data[Max];
    int tail=-1;
    int head=0;
    int size=-1;
};

void CArrQueue::Enqueue(int x, bool &success)
{
    success = size<Max;
    tail=(tail+1)%Max;
    Data[tail]=x;
    size++;
}

void CArrQueue::Dequeue(int &x, bool &success)
{
    success =size>0;
    if(success){
        x=Data[head];
        head=(head+1)%Max;
        size--;
    }

    
}

int main()
{

    return 0;
}
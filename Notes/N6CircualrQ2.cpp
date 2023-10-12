#include <iostream>
#include <iomanip>
using namespace std;

int const Max = 100;
// First in first out FIFO
// Tail meets Head
// Using size better for larger data using empty space better for smaller
class CArrQueue
{

public:
    CArrQueue() : tail(0) {}
    void Enqueue(int x, bool &success);
    void Dequeue(int &x, bool &success);
    void GetHead(int &x, bool &success)
    {
        success = (tail + 1) % Max != head;
         if (success)
        x = Data[head];
    }
    bool IsFull()
    {
        if (head = tail)
            return true;
    }
    bool IsFull()
    {
        (tail + 1) % Max == head;
    }

private:
    int Data[Max];
    int tail = 0;
    int head = 0;

};

void CArrQueue::Enqueue(int x, bool &success)
{
    success = (tail + 1) % Max != head;
    if(success){
        Data[tail] = x;
        tail = (tail + 1) % Max;
       
    }
}
 

void CArrQueue::Dequeue(int &x, bool &success)
{
    success = tail!=head;

    if (success)
    {
        x = Data[head];
        head = (head + 1) % Max;
       head=(head+1)%Max;
    }
}

int main()
{

    return 0;
}
#include <iostream>
#include <iomanip>
using namespace std;

// Data Structure // Data Storage // Operations

// List can create, destroy, find i+h search the key indert delete

// Lisr (Array based list and Linked list)
const int Max = 10;
class arrList
{
public:
    arrList() : size(0){};
    // arrList(int max):capacity(max), size(0){data=new int[max]}
    // int *data, capacity,size;
    //  const prtoects size from being changed
    int GetLength() const
    {
        return size;
    }
    bool IsEmpty() const
    {
        // if(size==0)return 1;
        return !size;
    }
    bool Find(int k, int &x) const;
    int Search(int x) const;
    void Insert(int k, int x, bool &success);
    void del(int k, int &x, bool success);

private:
    int data[Max];
    int size;
};

bool arrList::Find(int k, int &x) const
{
    if (k >= 1 && k <= size)
    {
        x = data[k - 1];
        return 1;
    }
    else
        return 0;
}
int arrList::Search(int x) const
{
    for (int i = 0; i < size; i++)
    {
        if (data[i] == x)
            return i;
    }
    return -1;
}
void arrList::Insert(int k, int x, bool &success)
{
    success = k >= 0 && k <= size && size < Max;
    if (success)
    {
        for (int i = size - 1; i >= k; i--)
        {
            data[i + 1] = data[i];
            data[k] = x;
        }
    }
}
void arrList::del(int k, int &x, bool success)
{
    success = k > 1 && k < size;
    if (success)
    {
        x = data[k - 1];
        for (int i = k; i < size; i++)
        {
            data[i - 1] = data[i];
        }
    }
}

int main()
{

    int n;
    int *arr = new int[n];
    n = 5;
    arr[1] = 5;
    cout << arr[1];

    return 0;
}
#include <iostream>

using namespace std;

const int MAX = 10;
class AList
{
private:
    int list[MAX];
    int size;

public:
    AList() : size(0) {}

    void PrintAll()
    {
        for (int i = 0; i < size; i++)
        {
            cout << list[i] << " ";
        }
    }
    int length()
    {
        return size;
    }

    void Delete(int k, int &x, bool &success);
    void Insert(int k, int x, bool &success);
    void PrintA();
    void Swap(int i, int j);
    void Swap2(int i, int j);
    void retr(int k, int &x, bool &success);
    void add(int x)
    {
        list[size] = x;
        size++;
    }
};
    void AList::retr(int k, int& x, bool& success){
        success=k>=0&&k<size;
        if(success){
        x=list[k];
        }
    }


void AList::Swap(int i, int j)
{
    if (i >= 0 && i < size && j >= 0 && j < size){
        int swap = list[i];
    list[i] = list[j];
    list[j] = swap;
}
}

void AList::PrintA()
{
    for (int i = 0; i < size; i++)
    {
        if (list[i] > 10)
        {
            cout << list[i] << " ";
        }
    }
}

void AList::Insert(int k, int x, bool &success)
{
    success = k >= 0 && size <= MAX - 1;
    if (success)
    {
        for (int i = size; i > k; i--)
        {
            list[i] = list[i - 1];
        }
        list[k] = x;
        size++;
    }
}

void AList::Delete(int k, int &x, bool &success)
{
    success = k >= 0 && k < size;
    if (success)
    {
        x = list[k];
        for (int i = k; i < size - 1; i++)
        {

            list[i] = list[i + 1];
        }
        size--;
    }
}
void AList::retr(int k, int &x, bool &success)
{
    success = k >= 0 && k < size;
    if (success)
    {
        x = list[k];
    }
}

void AList::Swap(int i, int j)
{
    if (i >= 0 && i < size && j >= 0 && j < size)
    {
        int swap = list[i];
        list[i] = list[j];
        list[j] = swap;
    }
}

void AList::Swap2(int i, int j)
{
    if (i >= 0 && i < size && j >= 0 && j < size)
    {
        int x, y;
        bool flag;
        int z;

        retr(j, y, flag);
        Delete(i, x, flag);

        Insert(i, y, flag);
        Delete(j, z, flag);
        Insert(j, x, flag);
    }
}

int main()
{

    AList Chain;
    bool flag;
    for (int i = 0; i < 6; i++)
    {
        Chain.add(i * i);
    }
    Chain.PrintAll();
    cout << endl
         << Chain.length() << endl;
    Chain.Insert(2, 5, flag);
    Chain.PrintAll();
    cout << endl
         << Chain.length() << endl;
    Chain.Delete(2, y, flag);
    Chain.PrintAll();
    cout << endl
         << Chain.length() << endl;
    cout << y << endl
         << flag << endl;
    Chain.PrintA();
    cout << endl;
    Chain.Swap();
    Chain.PrintAll();

    return 0;
}
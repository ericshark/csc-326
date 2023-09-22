#include <iostream>
#include <iomanip>
using namespace std;

union x
{
    char y[4];
    int z;
};

int gsum(int a[], int n)
{
    int s = 0;
    for (int i = 0; i < n; i++)
    {
        s += a[i];
    }
    return s;
}
int getSum(int A[], int n)
{
    if (n == 1)
        return A[0]; // or if(n==0) return 0; (extra step)

    return getSum(A, n - 1) + A[n - 1];
}

int GetSum(int A[], int begin, int end)
{
    if (begin == end)
        return A[0];
    int mid = (begin + end) / 2;

    return GetSum(A, 0, mid) + GetSum(A, mid + 1, end);
}

int fac(int n)
{
    if (n == 0)
        return 1;
    return n * fac(n - 1);
}

int seqsearch(int a[], int n, int key)
{
    if (key == a[n - 1])
        return n - 1;
    if (n == 0)
        return -1;
    return seqsearch(a, n - 1, key);
}

int binarysearch(int a[], int end, int begin, int key)
{
    if (begin > end) // base case
        return -1;
    int mid = (begin + end) / 2;
    if (a[mid] == key)
    {
        return mid;
    }
    if (key < a[mid])
        return binarysearch(a, begin, mid - 1, key);

    if (key > a[mid])
        return binarysearch(a, mid + 1, end, key);
}

// Tower Of Hano
// Move n-1 S->A then Move n+n disk to S->D then Move n-1 disks A-D

void Hano(int n, char s, char d, char a)
{
    if (n > 0)
    {
        Hano(n - 1, s, a, d);
        cout << "Move disk from " << s << " to " << d << endl;
    }
    Hano(n - 1, a, d, s);
}

int fib(int n)
{
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    int pre = 0;
    int curr = 1;
    int next;

    for (int i = 2; i <= n; i++)
    {
        next = pre + curr;
        pre = curr;
        curr = next;
    }
    return curr;
}

int fibrec(int n)
{
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    return fibrec(n - 1) + fibrec(n - 2);
}
// fiv(4) 0+1+1+2+3
//
int fib2(int n, int f0, int f1)
{
    if (n == 0)
        return f0;
    if (n == 1)
        return f1;
    return fib2(n - 1, f1, f0 + f1);
}

pair<int, int> fib3(int n)
{
    if (n == 0)
        return {0, 0};
    if (n == 1)
        return {0, 1};

    pair<int, int> yes = fib3(n - 1);
    return {yes.second, yes.first + yes.second};
}

int fib4(int n)
{
    int Mem[1];
    if (n == 0)
        return Mem[0] = 0;
    if (n == 1)
        return Mem[1] = 1;
    if (Mem[n] > 0)
        return Mem[n];
    Mem[n] = fib4(n - 1) + fib(n - 2);
    return Mem[n];
}

void rev(char name[], int s)
{
    if (name[s] == '/0')
        return;
    rev(name, s + 1);
    cout << name[s];
}

int main()
{

    int arr[6] = {
        1,
        2,
        3,
        4,
        5,
        6,
    };

    cout << seqsearch(arr, 6, 2);

    int size = sizeof(arr) / sizeof(arr[0]);
}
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
int main()
{

    int arr[5] = {4, 5, 2, 5, 6};

    cout << seqsearch(arr, 5, 5);
}
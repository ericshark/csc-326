#include <iostream>
#include <iomanip>
using namespace std;

int times = 0;

double power(double x, double n)
{
    if (n == 1)
        return 1;
    times++;

    return power(x, n - 1) * x;
}

void insort(int arr[], int n)
{
    for (int i = 1; i < n; i++)
    {
        for (int j = i; j > 0 && arr[j] < arr[j - 1]; j--)
        {
            int swap = arr[j];
            arr[j] = arr[j - 1];
            arr[j - 1] = swap;
        }
    }
}
void rInsort(int arr[], int s, int e)
{
    if (s >= e)
        return;

    if (s > 0 && arr[s] < arr[s - 1])
    {
        int swap = arr[s];
        arr[s] = arr[s - 1];
        arr[s - 1] = swap;
        rInsort(arr, s - 1, e);
    }
    else
        rInsort(arr, s + 1, e);
}

void rrInsort(int arr[], int n)
{

    if (n == 2)
        return;
    int k = arr[n - 1];
    if (k < arr[n - 2])
    {
        arr[n - 1] = arr[n - 2];
        arr[n - 2] = k;
        if ((n ) == n)
            n += 2;
    }

    rrInsort(arr, n - 1);
}

int main()
{

    // cout << power(2, 8) << endl;
    // cout << times << endl;
    // cout << power(.2, 7) << endl;
    // cout << times << endl;
    // cout << power(6.2, 32) << endl;
    // cout << times << endl;
    // cout << power(2, 64) << endl;
    // cout << times << endl;
    // cout << power(2, 63) << endl;
    // cout << times << endl;

    int arr[5] = {5, 4, 3, 2, 1};
    rrInsort(arr, 5);

    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}
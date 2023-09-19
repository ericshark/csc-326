#include <iostream>
#include <iomanip>
using namespace std;

int times = 0;

double power(double x, double n)
{
    if (n == 1)
        return x;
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

    if (s>0&&arr[s] < arr[s - 1])
    {
        int swap = arr[s];
        arr[s] = arr[s - 1];
        arr[s - 1] = swap;
        rInsort(arr, s - 1, e);
    }
    else
        rInsort(arr, s + 1, e);
}

void rrInsort(int arr[],int e){

    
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

    int arr[5] = {8, 9, 1, 2, 3};
    rInsort(arr, 1, 5);

    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}
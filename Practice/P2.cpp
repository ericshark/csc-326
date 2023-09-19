#include <iostream>
#include <iomanip>
using namespace std;

int sum(int arr[], int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }
    return sum;
}
int sumg(int arr[], int size)
{
    if (size == 1)
        return arr[0];

    return arr[size - 1] + sumg(arr, size - 1);
}

int main()
{

    int arr[5] = {1, 2, 3, 4, 5};
    int size = 5;
    cout << sumg(arr, 5);

    return 0;
}
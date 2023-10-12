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

void rrInsort(int arr[], int n)
{
    if (n <= 1)
        return;

    rrInsort(arr, n - 1);

    int key = arr[n - 1];
    int j = n - 2;
    while (j >= 0 && arr[j] > key)
    {
        arr[j + 1] = arr[j];
        j--;
    }
    arr[j + 1] = key;
}

void hanoi(int n, char s, char a, char t)
{
    if (n == 1)
    {
        cout << "Move disk 1 from rod " << s << " to rod " << t << endl;
        return;
    }

    hanoi(n - 1, s, t, a);
    cout << "Move disk " << n << " from rod " << s << " to rod " << t << endl;
    hanoi(n - 1, a, s, t);
}

int main()
{

    cout << power(2, 8) << endl;
    cout << times << endl;
    times=0;
    cout << power(.2, 7) << endl;
    cout << times << endl;
    times = 0;
    cout << power(6.2, 32) << endl;
    cout << times << endl;
    times = 0;
    cout << power(2, 64) << endl;
    cout << times << endl;
    times = 0;
    cout << power(2, 63) << endl;
    cout << times << endl;

    int arr[5] = {5, 4, 3, 2, 1};
    rrInsort(arr, 5);

    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }

    int numdisks;
    cout << endl
         << "Enter the number of disks: ";
    cin >> numdisks;

    cout << "Tower of Hanoi are:" << endl
         << endl;
    hanoi(numdisks, 'A', 'B', 'C');

    return 0;
}
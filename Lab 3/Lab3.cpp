#include <iostream>

using namespace std;

int main()
{

    int x = 123;

    while (x > 0)
    {
        cout << x % 10;
        x = x / 10;
    }

    return 0;
}
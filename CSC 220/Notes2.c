#include <stdio.h> //I/O library
#include <math.h>  // Math library
void test(int a[], int size);

int main()
{

    int arr[5];
    int size = 5;
    for (int i = 0; i < size; i++)
    {
        arr[i] = i;
    }
    test(arr, size);

    return 0;
}
void test(int a[], int size)
{
    printf("Element number 3 = %d and size = %d\n", a[3], size);
    a[3] = 6;
    printf("Element number 3 = %d and size = %d\n", a[3], size);
    a[3] = 6;
    return;
}
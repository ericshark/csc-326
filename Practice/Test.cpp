#include <iostream>
using namespace std;

bool isPartitionPossible(int array[], int size, int currentSum, int totalSum)
{
    if (currentSum == totalSum / 2)
    {
        return true;
    }
    if (size == 0 || currentSum > totalSum / 2)
    {
        return false;
    }

    bool includeCurrent = isPartitionPossible(array, size - 1, currentSum + array[size - 1], totalSum);
    bool excludeCurrent = isPartitionPossible(array, size - 1, currentSum, totalSum);

    return includeCurrent || excludeCurrent;
}

bool canArrayBePartitioned(int array[], int size)
{
    int sum = 0;
    for (int i = 0; i < size; ++i)
    {
        sum += array[i];
    }

    if (sum % 2 != 0)
    {
        return false;
    }

    return isPartitionPossible(array, size, 0, sum);
}

int main()
{
    int sampleSet1[] = {5, 10, 6, 8, 1};
    int size1 = sizeof(sampleSet1) / sizeof(sampleSet1[0]);
    cout << (canArrayBePartitioned(sampleSet1, size1) ? "Yes" : "No") << endl;

    int sampleSet2[] = {1, 5, 7, 34, 76, 54, 23, 19, 22, 81, 44, 77, 29, 40, 11, 42, 43, 31, 57, 61};
    int size2 = sizeof(sampleSet2) / sizeof(sampleSet2[0]);
    cout << (canArrayBePartitioned(sampleSet2, size2) ? "Yes" : "No") << endl;

    return 0;
}

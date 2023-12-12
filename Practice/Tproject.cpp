#include <ctime>
#include <iomanip>
#include <iostream>
using namespace std;

const int MAX = 100;

void InsertionSort(int A[], int n, unsigned long long &stepCount);
void SelectionSort(int A[], int n, unsigned long long &stepCount);
void BubbleSort(int A[], int n, unsigned long long &stepCount);
void MergeSort(int A[], int begin, int end, unsigned long long &stepCount);
void Merge(int A[], int begin, int mid, int end, unsigned long long &stepCount);
void QuickSort(int A[], int begin, int end, unsigned long long &stepCount);
int Lpartition(int A[], int l, int r, unsigned long long &stepCount);
void HeapSort(int A[], int n, unsigned long long &stepCount);
void Heapify(int A[], int n, int k, unsigned long long &stepCount);
void shuffle(int A[], int n);

int main()
{
    int A[MAX], B[MAX];

    // Initiliaize array B with sorted data

    for (int i = 0; i < MAX; i++)
    {
        B[i] = i + 1;
    }

    // Initialize array B with reverse-sorted data
    /*for (int i = 0; i < MAX; i++) {
      B[i] = MAX - i;
    }*/

    // Initialize array B with random permutation

    // for (int i = 0; i < MAX; i++) {
    //   B[i] = i + 1;
    // }
    // shuffle(B, MAX);

    clock_t start, end;

    unsigned long long stepCount = 0;

    // Reset and Sort using Insertion Sort
    for (int i = 0; i < MAX; i++)
        A[i] = B[i]; // Reset A
    stepCount = 0;
    start = clock();
    InsertionSort(A, MAX, stepCount);
    end = clock();
    cout << "Time taken by Insertion Sort: " << fixed << setprecision(6)
         << double(end - start) / double(CLOCKS_PER_SEC) << " seconds" << endl;
    cout << "Number of steps for Insertion Sort: " << stepCount << endl;

    // Reset and Sort using Selection Sort
    for (int i = 0; i < MAX; i++)
        A[i] = B[i]; // Reset A
    stepCount = 0;
    start = clock();
    SelectionSort(A, MAX, stepCount);
    end = clock();
    cout << "Time taken by Selection Sort: " << fixed << setprecision(6)
         << double(end - start) / double(CLOCKS_PER_SEC) << " seconds" << endl;
    cout << "Number of steps for Selection Sort: " << stepCount << endl;

    // Reset and Sort using Bubble Sort
    for (int i = 0; i < MAX; i++)
        A[i] = B[i]; // Reset A
    stepCount = 0;
    start = clock();
    BubbleSort(A, MAX, stepCount);
    end = clock();
    cout << "Time taken by Bubble Sort: " << fixed << setprecision(6)
         << double(end - start) / double(CLOCKS_PER_SEC) << " seconds" << endl;
    cout << "Number of steps for Bubble Sort: " << stepCount << endl;

    // Reset and Sort using Merge Sort
    for (int i = 0; i < MAX; i++)
        A[i] = B[i]; // Reset A
    stepCount = 0;
    start = clock();
    MergeSort(A, 0, MAX - 1, stepCount);
    end = clock();
    cout << "Time taken by Merge Sort: " << fixed << setprecision(6)
         << double(end - start) / double(CLOCKS_PER_SEC) << " seconds" << endl;
    cout << "Number of steps for Merge Sort: " << stepCount << endl;

    // Reset and Sort using Quick Sort
    for (int i = 0; i < MAX; i++)
        A[i] = B[i]; // Reset A
    stepCount = 0;
    start = clock();
    QuickSort(A, 0, MAX - 1, stepCount);
    end = clock();
    cout << "Time taken by Quick Sort: " << fixed << setprecision(6)
         << double(end - start) / double(CLOCKS_PER_SEC) << " seconds" << endl;
    cout << "Number of steps for Quick Sort: " << stepCount << endl;

    // Reset and Sort using Heap Sort
    for (int i = 0; i < MAX; i++)
        A[i] = B[i]; // Reset A
    stepCount = 0;
    start = clock();
    HeapSort(A, MAX, stepCount);
    end = clock();
    cout << "Time taken by Heap Sort: " << fixed << setprecision(6)
         << double(end - start) / double(CLOCKS_PER_SEC) << " seconds" << endl;
    cout << "Number of steps for Heap Sort: " << stepCount << endl;

    return 0;
}

void InsertionSort(int A[], int n, unsigned long long &stepCount)
{
    stepCount += 2;
    for (int i = 1; i < n; i++)
    {
        int tmp = A[i], j = i - 1;
        stepCount += 6;
        while (j >= 0 && A[j] > tmp)
        {

            A[j + 1] = A[j];
            j--;
            stepCount += 2; // Increment step count
        }
        A[j + 1] = tmp;
    }
}

void SelectionSort(int A[], int n, unsigned long long &stepCount)
{
    stepCount += 2;
    for (int i = 0; i < n - 1; i++)
    {
        int min_index = i;
        stepCount += 6;
        for (int j = i + 1; j < n; j++)
        {
            if (A[j] < A[min_index])
            {
                min_index = j;
                stepCount++;
            }
            stepCount += 3;
        }
        swap(A[i], A[min_index]);
    }
}

void BubbleSort(int A[], int n, unsigned long long &stepCount)
{
    stepCount += 2;
    for (int i = 0; i < n - 1; i++)
    {
        stepCount += 4;
        for (int j = 0; j < n - i - 1; j++)
        {
            if (A[j] > A[j + 1])
            {
                swap(A[j], A[j + 1]);
                stepCount++;
            }
            stepCount += 3;
        }
    }
}

void MergeSort(int A[], int begin, int end, unsigned long long &stepCount)
{
    stepCount += 1; // Increment at the beginning
    if (begin < end)
    {
        int mid = (begin + end) / 2;
        stepCount++;
        MergeSort(A, begin, mid, stepCount);
        stepCount++;
        MergeSort(A, mid + 1, end, stepCount);
        stepCount++;
        Merge(A, begin, mid, end, stepCount);
        stepCount++;
    }
}

void Merge(int A[], int begin, int mid, int end, unsigned long long &stepCount)
{
    int *B = new int[end - begin + 1];
    int i = begin, j = mid + 1, k = 0;
    stepCount += 4;
    while (i <= mid && j <= end)
    {
        if (A[i] < A[j])
        {
            B[k++] = A[i++];
        }
        else
        {
            B[k++] = A[j++];
        }
        stepCount += 3;
    }
    while (i <= mid)
    {
        B[k++] = A[i++];
        stepCount++;
    }
    while (j <= end)
    {
        B[k++] = A[j++];
        stepCount++;
    }
    stepCount += 1;
    for (i = begin, k = 0; i <= end; i++, k++)
    {
        A[i] = B[k];
        stepCount += 3;
    }
    delete[] B;
    stepCount++;
}

void QuickSort(int A[], int begin, int end, unsigned long long &stepCount)
{
    stepCount += 1; // Increment at the beginning
    if (begin < end)
    {
        int p = Lpartition(A, begin, end, stepCount);
        stepCount++;
        QuickSort(A, begin, p - 1, stepCount);
        stepCount++;
        QuickSort(A, p + 1, end, stepCount);
        stepCount++;
    }
}

int Lpartition(int A[], int l, int r, unsigned long long &stepCount)
{
    int pivot = A[r];
    int i = l - 1;
    stepCount += 3; // Increment for pivot, i initialization and j initialization
    for (int j = l; j < r; j++)
    {
        if (A[j] < pivot)
        {
            i++;
            swap(A[i], A[j]);
            stepCount += 2;
        }
        stepCount += 3; // Increment inside loop
    }
    swap(A[i + 1], A[r]);
    stepCount++; // Increment for final swap
    return i + 1;
}

void HeapSort(int A[], int n, unsigned long long &stepCount)
{
    stepCount += 2; // Increment at the beginning
    for (int i = n / 2 - 1; i >= 0; i--)
    {
        Heapify(A, n, i, stepCount);
        stepCount += 3;
    }
    stepCount += 2; // Initialization and increment for end of loop
    for (int i = n - 1; i > 0; i--)
    {
        swap(A[0], A[i]);
        Heapify(A, i, 0, stepCount);
        stepCount += 4;
    }
}

void Heapify(int A[], int n, int i, unsigned long long &stepCount)
{
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    stepCount += 6; // Increment for initial assignments and comparisons

    if (left < n && A[left] > A[largest])
    {
        largest = left;
        stepCount++;
    }

    if (right < n && A[right] > A[largest])
    {
        largest = right;
        stepCount++;
    }

    if (largest != i)
    {
        swap(A[i], A[largest]);
        Heapify(A, n, largest, stepCount);
        stepCount += 2;
    }
}

void shuffle(int A[], int n)
{
    srand(time(NULL));
    for (int i = n - 1; i > 0; i--)
    {
        int j = rand() % (i + 1);
        swap(A[i], A[j]);
    }
}
#include <iostream>
#include <iomanip>
using namespace std;

// Bubble , Selection , Insertion , Merge, Bubble, Quick, Heap
// Inplace sorting= additional memeory used so bubble insert and selection
//   Stabel Sorting= sort and maintain their order so insert is stable and bubble

// Bubble sort
void BubbleSort(int A[], int n)
{
    for (int i = 1; i <= n - 1; i++)
    {
        // work on A[0..n-i]
        // A[0],A[1]
        for (int j = 0; j < n - i - 1; j++)
        {
            if (A[j] > A[j + 1])
            {
                swap(A[j], A[j + 1]);
            }
        }
    }
}
// Iteration 1: i=1 (j<=n-2) so n times then j++ is n-1 and if is n-1 and swap is best 0 worst n-1;
// Interation 2: i=2 (j<=n-3)so n-1 times then J++ is  n-2 and if()is n-2 and swap is best 0 worst n-2
// Interation 3: i=3 (j<=n-4)so n-2 times then J++ is  n-2 and if()is 1 and swap is best 0 1
// Total: (n+2)((n-1)/2) n(n-1)/2  n(n-1)/2 best:0 worst n(n-1)/2
// T(n)= 1+n+n-1+n-1+ (n+2)(n-1)/2+2(n-1)/2+ best and worst=
// best : t(n)= 3/2n^2+5/2n-2
// worst(): t(n)=2n^2+2n-2

void InsertSort(int A[], int n)
{
    // one time// then n times then n-1 times / 1 2 3 steps
    for (int i = 1; i <= n - 1; i++)
    {
        int temp = A[i]; // n-1 / 4
        int j = i - 1;   // n-1  /5

        // worst and best
        while (j >= 0 && A[j] > temp)
        {                    // worst compare i times / 7  8
                             // j starts from i -1 and condition is done i+1 times
            A[j + 1] = A[j]; // done i times / 9
            j--;             // 10
            // best case 1+1+0+9
        }
        A[j + 1] = temp; //+n-1 times //6
    }
    // # of steps= 1+n+n-1+n-1+n-1+n-1 + worsr case (i+ i+1 +i +i)= n-1 sigma i=1 
    //(4i+1)= (4*1+1)+ (4*2+1)+ (4*3+1)= 4((n(n-1))/2)= 2n^2-n-1
    // best case n-1 sigmai-1 of 2= 2(n-1)= 7n-5
}

void selectionSort(int A[], int n)
{
    for (int i = 1; i <= n - 1; i++)
    {
        int largest = 0;
        for (int j = 1; j <= n - 1; j++)
        {
            if (A[largest] < A[j])
            {
                largest = j;
            }
            int swap = A[largest];
            A[largest] = A[n - i];
            A[n - i] = swap;
        }
    }
    // key operation = A[j]>A[large] compared n-i times so n-1 sigma i=1 of n-1= n-1+n-2 = n(n-1)/2 = n^2/2-n/2== O(n^2)
}
void merge(int A[], int begin, int mid, int end)
{
    int *B = new int[end - begin + 1];
    int i = begin, j = mid + 1, k = 0;
    while (i <= mid && j<=end){
        if(A[i]<=A[j]){
            B[k]=A[i];
            k++;
            i++;
        }
        else{
            B[k]=A[j];
            k++;
            j++;
        }
        while(i<=mid){
            B[k]=A[i];k++;i++;
            }
            while(j<=end)
            {B[k]=A[j];
            k++;
            j++;
            }
            for(k=0, i=begin; i<=end; i++,k++){
                A[i]=B[k];
            }
        
    }
}
//its not inplace and stable
void mergesort(int A[], int begin, int end)
{   // divide and conquer step 1 divide int P1 P2 until Pk
    // step 2Solve P1 P2 recursively step 3 combine results from P1 P2
    if (begin < end)
        return;
    int mid = (begin + end) / 2;
    mergesort(A, begin, mid);
    mergesort(A, mid + 1, end);
    merge(A, begin, mid, end);
}


int main(){

int A[10]={1,4,7,9,54,4,7,8,5,7};
for (int i =0;i<10;i++){
    cout << A[i]<< " ";
}
cout << endl;
mergesort(A, 0, 10);
 for (int i = 0; i < 10; i++)
{
    cout << A[i] << " ";
}

    return 0;
}
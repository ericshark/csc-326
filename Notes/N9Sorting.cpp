#include <iostream>
#include <iomanip>
using namespace std;

//Bubble , Selection , Insertion , Merge, Bubble, Quick, Heap
//Inplace sorting,  Stabel Sorting

//Bubble sort
void BubbleSort(int A[], int n){
    for(int i =1; i<=n-1;i++){
        // work on A[0..n-i]
        //A[0],A[1]
        for(int j=0;j<n-i-1;j++){
            if(A[j]>A[j+1]){
                swap(A[j],A[j+1]);
            }
        }
    }
}
// Iteration 1: i=1 (j<=n-2) so n times then j++ is n-1 and if is n-1 and swap is best 0 worst n-1;
// Interation 2: i=2 (j<=n-3)so n-1 times then J++ is  n-2 and if()is n-2 and swap is best 0 worst n-2
// Interation 3: i=3 (j<=n-4)so n-2 times then J++ is  n-2 and if()is 1 and swap is best 0 1
// Total: (n+2)((n-1)/2) n(n-1)/2  n(n-1)/2 best:0 worst n(n-1)/2
//T(n)= 1+n+n-1+n-1+ (n+2)(n-1)/2+2(n-1)/2+ best and worst=
//best : t(n)= 3/2n^2+5/2n-2
// worst(): t(n)=2n^2+2n-2
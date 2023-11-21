#include <iostream>
#include <iomanip>
using namespace std;

/*
Thm: For any binary tree,#deg-2nodes= #leaves-1;
Proof: We prove by induction
base case: n=1 (one node) #of 2 deg nodes=0; #of leave=1;
claim is true
Step 2: Induction Step
Inudction Hypothesis: We assume the claim is true for n nodes
Let T be any binary tree with n+1 nodes
Let D be the number of degree-2 noodes and L be the number of leaves
If we delete one node from T, we get a binary tree with n nodes, let T prime
and let D prime and L prime be the number of degree-2 nodes and leaves, respectively.
Array Based A (B(D E) C(E F))
A B C   D E      F
lvl  #of node most
1   2^0
2   2^1
3   2^2
4   2^3
A tree has N nodes with height (h)
2^0 + 2^1 + 2^2= 2^0*(2^h-1)/(2-1)=2^h-1 upper bound
lowwer bound just h is height

Array based
A B   C        D wastes a lot of space array based if not complete if complete super efficient cause no space will be wasted
A B C D E F full array efficent
for any node with indext i , its left child: 2*i right child 2*2+1
to find the parenrt i/2;
1. complete binary all levels 
2.max-heap and min heap
full-



        A
       B  C
     D E  F G
   H I


*/
struct Btreenode
{
    int data;
    Btreenode *Lchild=0;
    Btreenode *rchild=0;
    Btreenode *parent=0;
};

void preorder(Btreenode* r){
    if(!r)return;
    cout << r->data;
    preorder(r->Lchild);
    preorder(r->rchild);

}
//A B D F E G H I C

void inorder(Btreenode *r)
{
    if (!r)
        return;
  
    inorder(r->Lchild);
    cout << r->data;
    inorder(r->rchild);
}
//F D B G E H I A C


void postorder(Btreenode *r)
{
    if (!r)
        return;

    postorder(r->Lchild);

    postorder(r->rchild);
    cout << r->data;
}
//F D G I H E B C A

class Btree{
    public:


};

/*
min heap starts from lowest #
        3
      7     4
 20    12    25  16
32 26  14 12

arr={3,7,4,20,12,25,10,32,26,14, 12} when insert put after 14 then compare to parent by i / 2;
for delete 3 we replace with last one so 12 then you compare 12 with the children and swap with smaller one until in order

*/

const int Max = 10;
class ABtree
{
public:
    void Insert(int x)//O(nlogn)
    {
    }
    void DeleteMin(int A[],int n) // O(logn)
    {
        swap(A[1], A[n]);
        n--;
        Heapify(A,n,1);
    }
    
private:
    int data[Max];
    int size;
};
void Heapify(int A[], int n, int k)
{
    int small = k;
    if (2 * k <= n && A[2 * k] < A[k])
    {
        small = 2 * k;
    }
    if (2 * k + 1 <= n && A[2 * k + 1] < A[small])
    {
        small = 2 * k + 1;
    }
    if (small != k)
    {
        swap(A[k], A[small]);
        Heapify(A, n, small);
    }
}

void buildheapsort(int A[],int n){
    /*
Step 1 build the Maxheap(increasing order)
71238496
Start with the first one as the root and compare one by one
so logn times or 2^h-1

7 1 
 7 1 2 
 7 3 2 1 
 basically add the the end then compare with parent until parent is greater 
 another method:

*/
for(int i=n/2;i>=1;i--){
    Heapify(A,n,i);
}
};

//step 2 keep doing delete Max ologn

// n-1 tims
void heapsort(int A[], int n)
{//not inplace sorting and logn
//not stable sorting
    for(int i=n;i>1;i--){
        swap(A[1],A[n]);
        n--;
        Heapify(A,n,1);
    }
};

//inplace sorting: erverthing but merge sort cause we use pointer
//stable sorting - heap sort is not merge sert is insert is buble is 
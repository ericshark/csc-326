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
complete all levels
full-


        A
       B  C
     D E  F G
   H I

*/
struct Btreenode
{
    int data;
    Btreenode *Lchild;
    Btreenode *rchild;
    Btreenode *parent;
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
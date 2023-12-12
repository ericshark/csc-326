#include <iostream>
#include <iomanip>
using namespace std;

// like a tree starts with root level 1
//  height dept and tree, degree of a node and tree
//  degree of node number of children the node has
// degree of tree is total level of kids
//  height of node  number of nodes on the path to root
//  height of treee is the node with the largest height
// dept of node is total number of nodes of the longest path from the node to the leave (opposide of height)
//  dept of tree start from leave to root longest one

/*
 pre order post order and level order
 pre order: a b e l m n o f c g d h i j k



*/

struct treenode
{
    int data;
    treenode *leftchild;
    treenode *rightsibling;
};

void preorder(treenode *r)
{
    if (!r)
        return;
    cout << r->data << endl;
    if (r->leftchild)
    {
        preorder(r->leftchild);
    }
    if (r->rightsibling)
        preorder(r->rightsibling);
}

void postorder(treenode *r)
{
    if (!r)
        return;

    if (r->leftchild)
    {
        postorder(r->leftchild);
    }
    treenode *temp = r->leftchild;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->rightsibling;
    }
}
// void levelorder(treenode* r){
//     if(!r)return;
//     Queue Q;
//     Q.Enqueue(r);
//     while(!Q.Isempty()){
//         treenode* cur=Q.Dequeue();
//         cout<< cur->data;
//         node*child=cur->leftchild;
//         if(!child){
//             Q.enqueue(child);
//             node* sibling= child->rightsibling;
//             while(sibling){
//                 Q.enqueue(sibling);
//                 sibling=sibling=>rightsibling;
//             }
//         }
//     }
// }

int main()
{





    return 0;
}
#include <iostream>
#include <iomanip>
using namespace std;

/*
Binary Search Search

A binary tree such that for each node all the nodes on itsleft subtree are less
than it and all the nodes on the right subtree are larger than it.

Pevations:  main operation - search
big o is height of tree
then insert- worst time is height of tree

1. for delete search the key then if key is not in tree we return
2. if the key is the leaf just delete it
3. then if key has left child then find the substitute from the left sub tree, recursive procedure may be need ffor sub then return
4. find the substitute from the right subree, and the recursive prococudure may be needed.
time is also height


*/
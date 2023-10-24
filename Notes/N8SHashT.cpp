#include <iostream>
#include <iomanip>
using namespace std;

//hash tabe
//key = 45 , h(45)=45%10=5 so 45 goes in index 5
//what if the same index 24? 34?
//each cell is linked list
//h(45)= 45%10=5 
//if it has same remainder input the new node first like stack ptr
// to search for 44 you do modules 10 get 4 then search linked list for 44
//Linked List H[10] then Insert(H,Key){k(key)  x=key%10}


class hashT{
    public:
    hashT(): top(0){}
    void insert(int x){
        
    }



   
 private:
    struct node{
        int data;
        node*next;
    };
    node* top;

};


int main(){

hashT Hello[10];

    return 0;
}
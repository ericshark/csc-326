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

//Tine complexity  o() by def we want to find k and n such that t(n)<=k*n for N>=n
//prove t(n)=3n+1 <=3n+n for n>=1
//thus we find 4n  n>=1 by def k=4 n=1 such that t(n)<=kn for n>>n0


class hashT{
    public:
    hashT(): top(0){}
    void insert(int x){
        
    }
    //linear probing , quadratic probing, double hashing
    //make m a prime number that is not close to 2
    //has with chains , or open addressing how do you draw this
    void h(int key){
        double k= sqrt(5)/2;
int m= 7;
    }
   
 private:
    struct node{
        int data;
        node*next;
    };
    node* top;
};


//Performance= Time(CPU Time, Running Time= Asyptoptic running time= big O( ))= 




int main(){

hashT Hello[10];

    return 0;
}
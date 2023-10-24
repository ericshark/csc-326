#include <iostream>
#include <iomanip>
using namespace std;


class PtrQ{
public:
PtrQ():head(0), tail(0){}
~PtrQ();
void Enqueue(int x);
void Dequeue(int &x, bool &success);
void GetHead(int &x, bool &success);


    private : 
    struct node
{
    int data;
     node* next;
};
node *head;
node *tail;
};

void PtrQ::Dequeue(int &x, bool &success){
    success= head!=0;
    if(success){
        x=head->data;
        node* temp=head;
        head=head->next;
        if(!head)tail=0;
        delete temp;
    }
}
void PtrQ::GetHead(int &x, bool &success){
    success = head != 0;
    if (success)
        x = head->data;
}
    

void PtrQ::Enqueue(int x){

}

    int main()
{
}
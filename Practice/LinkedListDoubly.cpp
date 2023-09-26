#include <iostream>
#include <vector>
using namespace std;

struct node
{
public:
    int value;
    node *next;
    node* prev;
    node(int value)
    {
        this->value = value;
        next = nullptr;
        prev=nullptr;
    }
};
class LinkedList
{
private:
    node *head;

    int length;

public:
    LinkedList(int value)
    {
        node *newNode = new node(value);
        head = newNode;
      
        length = 1;
    }
    void del(node* p){
      if (p){
        p->next->prev=p->prev;
        p->prev->next=p->next;
        delete p;
      }
    }
    void insert(node*p){
        node* newNode;
        newNode->value=5;
        
        newNode->prev =p->prev;
        newNode->next = p;
        p->prev->next = newNode;
        p->prev = newNode;
    }


};

int main(){


    return 0;
}
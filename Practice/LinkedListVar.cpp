#include <iostream>
#include <vector>
using namespace std;

struct node
{
public:
    int value;
    node *next;
    node(int value)
    {
        this->value = value;
        next = nullptr;
    }
};
class LinkedList
{
private:
    node *head;
    node *tail;
    int length;

public:
    LinkedList(int value)
    {
        node *newNode = new node(value);
        head = newNode;
        tail = newNode;
        length = 1;
    }
    ~LinkedList() //For Circular
    {
        if(!head)return;
        node *temp = head;

        while (head->next!=head)
        {
            temp = head->next;
            head->next=temp->next;
            delete temp;
        }
        delete head;
    }
    //Delete for LL with Head Node
    //the first node is spare node created with constructor and left empty
   void Delete1(int k, int& x,bool& success){
    success=k<=0&& k<=length;
    if(success){
        node* temp=get(k-1);
        node* del=temp->next;
        x=del->value;
        temp->next=del->next;
        delete del;
    }
    }
    //LL with head node and circular
    void print1(){
        node* temp=head;
        while(temp->next!=head){
            temp=temp->next;
            cout<< temp->value<< " ";
        }
    }

 
    
    
    void printList()
    {
        node *temp = head;
        while (temp)
        {
            cout << temp->value << endl;
            temp = temp->next;
        }
    }



    node *get(int index)
    {
        node *newnode = head;
        if (index < 0 || index > length)
            return nullptr;
        else
        {
            for (int i = 0; i < index; i++)
            {
                newnode = newnode->next;
            }
        }
        return newnode;
    }
    bool set(int index, int value)
    {
        node *newnode = get(index);
        if (newnode)
        {
            newnode->value = value;
            return true;
        }
        return false;
    }

    bool insert(int index, int value)
    {
       
        if (index < 0 || index > length)
            return false;
        else
        {
            node *newnode = new node(value);
            node *temp = get(index - 1);
            newnode->next = temp->next;
            temp->next = newnode;
            length++;
            return true;
        }
    }

    void reverse()
    {
        node *temp = head;
        node *before = nullptr;
        node *after = head->next;
        head = tail;
        tail = temp;
        for (int i = 0; i < length; i++)
        {
            after = temp->next;
            temp->next = before;
            before = temp;
            temp = after;
        }
    }
};

int main()
{

    LinkedList *MyFirst = new LinkedList(1);


    MyFirst->printList();
    cout << "Results: " << endl;

    MyFirst->reverse();
    cout << endl;

    MyFirst->printList();
    cout << endl;

    return 0;
}
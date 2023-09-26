#include <iostream>
#include <vector>
using namespace std;

class LinkedList
{
public:
    LinkedList();
    ~LinkedList();
    bool IsEmpty() const;
    int GetLength() const;
    bool Find(int k, int &x) const;
    int Search(int key) const;
    void insert(int k, int x);
    void insert2(int k, int x);
    void delete1(int k, bool &success);
    void delete2(int k, bool success);
    void PrintCircle()const;
    

private:
    struct node
    {
        int data;
        node *next;
    } ;
    node *head = nullptr;
    int size;
    node *getat(int k) const;

};

int LinkedList::GetLength() const
{
    if (!head)
        return 0;
    else
    {
        node *temp = head;
        int size = 0;

        while (temp)
        {
            temp = temp->next;
            size++;
        }
        return size;
    }
};
LinkedList::node *LinkedList::getat(int k) const
{
    if (k <= 0 || k > size)
    {
        node *temp = head;
        for (int i = 1; i < k; i++)
        {
            temp = temp->next;
        }
        return temp;
    }
};

int LinkedList::Search(int key) const
{
    if (!head)
        return 0;
    node *temp = head;
    int cnt = 0;
    while (temp &&temp->data != key)
    {
        cnt++;
        temp = temp->next;
    }
    if (temp)
        return 0;
    return cnt;
}

void LinkedList::delete1(int k, bool &success)
{
    success = k >= 1 && k <= size;

    if (success)
    {
        node *pre = getat(k - 1);
        node *temp = head;
        if (pre == 0)
        {

            head = head->next;
            delete temp;
        }
        else
        {
            node *temp = pre->next;
            success = false;
            pre->next = temp->next;
            delete temp;
        }
        size--;
    }
}
void LinkedList::insert(int k,int x){
    if(k>=0&&k<=size){
        node* temp= new node;
        temp->data=x;
        if (k==0){
            temp->next=head;
            head=temp;
           
        }
        else{
            node* pre=getat(k-1);
            temp->next=pre->next;
            pre->next=temp;
        }
        size++;
    }
}
void LinkedList::insert2(int k, int x){
    node* knode=getat(k);
    if (k > 0 && knode)
    {
        node *temp = new node;
        temp->data = x;
        if (k == 0)
        {
            temp->next = head;
            head = temp;
        }
        else
        {
            node *pre = getat(k);
        
            temp->next = pre->next;
            pre->next = temp;
        }
    }
}

void LinkedList::PrintCircle()const{
    if(!head)return;
    node* temp=head;

    do{
        cout << temp->data;
        temp=temp->next;
    }
        while(temp!=head);
    
}

    int main()
{

    return 0;
}

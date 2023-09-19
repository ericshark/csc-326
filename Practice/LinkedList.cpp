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
    ~LinkedList()
    {
        node *temp = head;
        while (head)
        {
            head = head->next;
            delete temp;
            temp = head;
        }
    }
    node* getat(int k) const{}


    void Append(int value)
    {
        node *newNode = new node(value);
        if (length == 0)
        {
            head = newNode;
            tail = newNode;
            length = 1;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
            length++;
        }
    }
    void prepend(int value)
    {
        node *newNode = new node(value);
        if (length == 0)
        {
            head = newNode;
            tail = newNode;
        }
        else
        {
            newNode->next = head;
            head = newNode;
        }
        length++;
    }

    void deleteLast()
    {
        if (length == 0)
            return;
        node *temp = head;
        if (length == 1)
        {
            head = nullptr;
            tail = nullptr;
        }
        else
        {
            node *pre = head;
            while (temp->next)
            {
                pre = temp;
                temp = temp->next;
            }
            tail = pre;
            tail->next = nullptr;
        }
        length--;
        delete temp;
    }

    void deletefirst()
    {
        if (length == 0)
        {
            return;
        }
        node *temp = head;
        if (length == 1)
        {
            head = nullptr;
            tail = nullptr;
        }
        else
        {
            head = head->next;
        }
        delete temp;
        ;
        length--;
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

    void getHead()
    {
        cout << "Head: " << head->value << endl;
    }

    void getTail()
    {
        cout << "Tail: " << tail->value << endl;
    }
    void getLength()
    {
        cout << "Length: " << length << endl;
    }
    int manlength()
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
        if (index == 0)
        {
            prepend(value);
            return true;
        }
        if (index == length)
        {
            Append(value);
            return true;
        }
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
    void deletenode(int index)
    {
        if (index < 0 || index >= length)
            return;
        if (index == 0)
            return deletefirst();
        if (index == length - 1)
            return deleteLast();

        else
        {

            node *prev = get(index - 1);
            node *newnode = prev->next;
            prev->next = newnode->next;
            delete newnode;

            length--;
        }
        return;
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
node* LinkedList::getat(int k)const{
    if(k<=0||k>length){
        node *temp = head;
        for(int i=1;i<k;i++){
            temp=temp->next;
        }
        return temp;
    }
};

int main()
{

    LinkedList *MyFirst = new LinkedList(1);

    MyFirst->Append(2);
    MyFirst->Append(3);
    MyFirst->Append(4);
    MyFirst->Append(5);

    MyFirst->printList();
    cout << "Results: " << endl;

    MyFirst->reverse();
    cout << endl;

    MyFirst->printList();
    cout << endl;
    MyFirst->getLength();
    cout << endl;
    cout << MyFirst->manlength();

    return 0;
}
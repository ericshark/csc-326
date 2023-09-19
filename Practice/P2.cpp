#include <iostream>
#include <vector>
using namespace std;

class node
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
    node *tail;
    node *head;
    int length;

public:
    LinkedList(int value)
    {
        node *newNode = new node(value);
        tail = newNode;
        head = newNode;
        length = 1;
    }

    ~LinkedList()
    {
        node *temp = head;
        while (temp)
        {
            temp = temp->next;
            delete head;
            head = temp;
        }
        length = 0;
    }
    void append(int value)
    {
        node *newNode = new node(value);
        if (length == 0)
        {
            tail = newNode;
            head = newNode;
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
            tail = newNode;
            head = newNode;
            length = 1;
        }
        else
        {
            newNode->next = head;
            head = newNode;
            length++;
        }
    }
    void deletelast()
    {
        if (length == 0)
            return;
        if (length == 1)
        {
            tail = nullptr;
            head = nullptr;
        }
        node *temp = head;
        node *pre = head;

        while (temp->next)
        {
            pre = temp;
            temp = temp->next;
        }
        pre->next = nullptr;
        tail = pre;
        delete temp;
        length--;
    }
    void deletefirst()
    {
        if (length == 0)
        {
            return;
        }
        if (length == 1)
        {
            head = nullptr;
            tail = nullptr;
            length = 0;
        }
        node *temp = head->next;
        delete head;
        head = temp;
        length--;
    }
    void printlist()
    {
        node *temp = head;
        while (temp)
        {
            cout << temp->value << " ";
            temp = temp->next;
        }
    }
    void gethead()
    {
        cout << head->value;
    }

    node *get(int index)
    {
        if (index <= 0 || index > length)
            return nullptr;
        else
        {
            node *temp = head;
            for (int i = 0; i < index; i++)
            {
                temp = temp->next;
            }
            return temp;
        }
    }
    bool set(int index, int value)
    {
        node *temp = get(index);
        if (temp)
        {
            temp->value = value;
            return true;
        }
        else
            return false;
    }
    bool insert(int index, int value)
    {

        if (index == 1)
        {
            prepend(value);
            return true;
        }
        if (index < 0 || index > length)
            return false;
        else
        {
            node *newNode = new node(value);
            node *pre = get(index - 1);
            newNode->next = pre->next;
            pre->next = newNode;
            length++;
            return true;
        }
    }
    void deletenode(int index)
    {
        if (index < 0 || index > length)
            return;
        if (index == 1)
            deletefirst();
        if (index == length)
            deletelast();
        else
        {
            node *pre = get(index - 1);
            node *temp = pre->next;
            pre->next = temp->next;
            delete temp;
            length--;
        }
    }
    void reverse()
    {
        node *temp = head;
        node *after = temp->next;
        node *before = nullptr;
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
    node* middle(){
        
    }
};

int main()
{
    LinkedList *myfirst = new LinkedList(0);
    for (int i = 1; i < 10; i++)
    {
        myfirst->append(i);
    };
    myfirst->printlist();
    cout << endl;

    myfirst->reverse();
    myfirst->printlist();

    delete myfirst;

    return 0;
}
#include <iostream>
#include <iomanip>
using namespace std;

class LinkedList
{
private:
    struct node
    {
        int data;
        node *next = 0;
    };
    node *head;

public:
    LinkedList() : head(0) {}

    bool isEmpty()
    {
        return (!head);
    }

    int getLength()
    {
        if (!head)
            return 0;
        node *temp = head;
        int cnt = 0;
        while (temp)
        {
            temp = temp->next;
            cnt++;
        }
        return cnt;
    }
    bool SortedFind(int k, int &x)
    {
        if (!head)
            return 0;
        node *temp = head;
        int cnt = 1;
        while (cnt < k)
        {
            temp = temp->next;
            if (!temp)
                return 0;
            cnt++;
        }
        x = temp->data;
        return 1;
    }

    int SortedSearch(int key)
    {
        if (!head)
            return -1;
        node *temp = head;
        int cnt = 1;
        while (temp)
        {
            if (temp->data == key)
                return cnt;
            cnt++;
            temp = temp->next;
        }
        return -1;
    }

    
    void SortedInsert(int x)
    {
        node *newNode = new node;
        newNode->data = x;
        if (!head)
        {
            head = newNode;
            return;
        }
        if (x < head->data)
        {
            newNode->next = head;
            head = newNode;
            return;
        }
        node *temp = head;

        while (temp->next)
        {
            if (temp->data == x)
            {
                cout << endl
                     << "This number " << x << " already exists in the list so is not added" << endl;
                return;
            }
            if (x < temp->next->data)
            {
                newNode->next = temp->next;
                temp->next = newNode;
                break;
            }
            temp = temp->next;
        }
        temp->next = newNode;
    }

    void SortedDelete(int k, int &x, bool &success)
    {
        if (!head || k > getLength())
        {
            success = 0;
            return;
        }
        success = true;
        node *pre = head;
        if (k == 1)
        {
            head = head->next;
            delete pre;
            return;
        }
        node *temp = head;
        int cnt = 1;
        while (cnt < k - 1)
        {
            pre = pre->next;
            cnt++;
        }
        temp = pre->next;
        pre->next = temp->next;
        x = temp->data;
        delete temp;
    }

    void printList()
    {
        if (!head)
            return;
        node *temp = head;
        while (temp)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
    }
};

int main()
{

    LinkedList List;

    List.SortedInsert(5);
    List.SortedInsert(7);
    List.SortedInsert(9);
    List.SortedInsert(11);
    List.printList();
    cout << endl;
    List.SortedInsert(5);
    List.printList();
    List.SortedInsert(7);
    cout << endl;
    List.printList();
    int c;
    List.SortedFind(3, c);
    cout << endl
         << "Heres the number at element 3: "<< c << endl;

    cout <<"Heres the element of number 7: "<< List.SortedSearch(7);

    cout << endl
        <<"Heres the list size: " << List.getLength() << endl;

    bool s;
    int x;
    List.SortedDelete(2, x, s);
    cout <<"Heres the list after number 7 is deleted: "<< endl;
    List.printList();
    cout << endl <<"Hears the element of number 7: "
         << List.SortedSearch(7) << endl;

    return 0;
}
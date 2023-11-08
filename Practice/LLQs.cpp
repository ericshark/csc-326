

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
            cout << temp->value << " ";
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
    node *middle()
    {
        node *fast = head;
        node *slow = head;
        while (fast != nullptr && fast->next != nullptr)
        {
            fast = fast->next->next;
            slow = slow->next;
        }

        return slow;
    }
    void delodd()
    {
        if (!head)
            return;

        node *temp = head;
        node *pre = head;
        if (temp)
        {
            head = head->next;
            delete temp;
            temp = head;
        }
        int i = 2;
        while (temp)
        {
            if (i % 2 != 0)
            {
                pre->next = temp->next;
                delete temp;
                temp = pre->next;
            }
            else
            {
                pre = temp;
                temp = pre->next;
            }
            i++;
        }
    }
    node *findKthFromEnd(int k)
    {
        node *slow = head;
        node *fast = head;
        int cnt = 0;
        while (fast != nullptr)
        {
            fast = fast->next;
            cnt++;
            if (cnt > k)
            {
                slow = slow->next;
            }
        }
        return slow;
    }

    void removeDuplicates()
    {
        if (!head->next)
            return;
        node *current = head;
        node *runner = head;
        node *temp;

        while (current)
        {
            while (runner->next)
            {
                if (current->value == runner->next->value)
                {
                    temp = runner->next;
                    runner->next = temp->next;
                    delete temp;
                }
                else
                {
                    runner = runner->next;
                }
            }
            current = current->next;
            runner = current;
        }
    }

    void reverseBetween(int m, int n)
    {
        if (m<0 | n> length)
            return;
        node *prev = head;
        node *curr = head;
        int cnt = 0;
        int *arr = new int[n];
        for (int i = 0; i <= n; i++)
        {
            if (i >= m)
            {
                arr[cnt] = prev->value;
                cnt++;
            }
            prev = prev->next;
        }
        for (int j = 0; j <= n; j++)
        {
            if (j >= m)
            {
                curr->value = arr[--cnt];
            }
            curr = curr->next;
        }
        delete[] arr;
    }

    void swapFirstLast()
    {
        if (length < 2)
            return;
        int head2 = head->value;
        int tail2 = tail->value;
        head->value = tail2;
        tail->value = head2;
    }
//wrong
    void delLarge()
    {
        node *prelarge;
        node *temp = head;
        prelarge->next = head;
        if (!head)
            return;
        if (!head->next)
            delete head;
        while (temp)
        {
            if (prelarge->next->value < temp->value)
            {
                prelarge = temp;
            }
            temp = temp->next;
        }
        temp = prelarge->next;
        prelarge->next = prelarge->next->next;
        delete temp;
    }
};

int main()
{

    LinkedList *MyFirst = new LinkedList(1);

    MyFirst->Append(2);
    MyFirst->Append(3);
    MyFirst->Append(10);
    MyFirst->Append(5);
    MyFirst->Append(8);
    MyFirst->Append(8);
    MyFirst->Append(8);

    MyFirst->printList();
    cout << endl;
    MyFirst->delLarge();
    MyFirst->printList();

    return 0;
}
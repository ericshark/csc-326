#include <iostream>
#include <iomanip>
using namespace std;

class PtrStack
{
public:
    PtrStack() : top(0) {}
    ~PtrStack();
    void Push(int x);
    void pop(int &x, bool &success);
    void gettop(int &x, bool &success) const;

private:
    struct node
    {
        int data;
        node *next;
    };
    node *top;
};

PtrStack::~PtrStack()
{
    node *temp;
    while (top)
    {
        temp = top;
        top = top->next;
        delete temp;
    }
}

void PtrStack::Push(int x)
{
    node *temp = new node;
    temp->data = x;
    temp->next = top;
    top = temp;
}

void PtrStack::pop(int &x, bool &success)
{
    success = top != nullptr;
    if (success)
    {
        node *temp = top;
        x = top->data;
        top = top->next;
        delete temp;
    }
}

void PtrStack::gettop(int &x, bool &success) const
{
    success = top != nullptr;
    if (success)
    {
        x = top->data;
    }
}

int postfix(char expression[])
{
    PtrStack S;
    int i = 0;
    while (expression[i] != '\0')
    {
        if (expression[i] >= '0' && expression[i] <= '9')
        {
            int num = 0;
            while (expression[i] >= '0' && expression[i] <= '9')
            {
                num = num * 10 + expression[i] - '0';
                i++;
            }
            S.Push(num);
        }
        else
        {
            int num2;
            bool success;
            S.pop(num2, success);
            int num1;
            S.pop(num1, success);
            switch (expression[i])
            {
            case '+':
                S.Push(num1 + num2);
                break;
            case '-':
                S.Push(num1 - num2); // Fixed subtraction
                break;
            case '*':
                S.Push(num1 * num2);
                break;
            case '/':
                S.Push(num1 / num2);
                break;
            }
            i++;
        }
    }
    int result;
    bool success;
    S.pop(result, success);
    return result;
}

int main()
{
    char expr[] = "34*56+79/8*9*-";
    int result = postfix(expr);
    cout << "Result of the expression is: " << result << endl;
    return 0;
}

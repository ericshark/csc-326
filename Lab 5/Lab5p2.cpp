#include <iostream> 
using namespace std;
class PointerStack
{
    struct Node
    {
        float data;
        Node *next;
    };
    Node *top;

public:
    PointerStack() { top = nullptr; }
    ~PointerStack()
    {
        while (!isEmpty())
        {
            pop();
        }
    }
    bool isEmpty()
    {

        return (top == nullptr);
    }
    void push(float x)
    {
        Node *newNode = new Node;
        newNode->data = x;
        newNode->next = top;
        top = newNode;
    }
    float pop()
    {
        if (isEmpty())
        {
            cout << "Stack Underflow";
            return 0;
        }
        else
        {
            Node *temp = top;
            top = top->next;
            float popped = temp->data;
            delete temp;
            return popped;
        }
    }
};
float evaluatePostfix(const char *exp, PointerStack &stack)
{
    for (int i = 0; exp[i]; ++i)
    {
        // Skip spaces
        if (exp[i] == ' ')
            continue;
        // Check if digit
        if (exp[i] >= '0' && exp[i] <= '9')
        {
            int num = 0;
            // Process multi-digit number
            while (exp[i] >= '0' && exp[i] <= '9')
            {
                num = num * 10 + (exp[i] - '0');
                i++;
            }
            i--; // Adjust for the for loop increment
            stack.push(num);
        }
        else
        {
            // Operator found
            float val1 = stack.pop();
            float val2 = stack.pop();
            switch (exp[i])
            {

            case '+':
                stack.push(val2 + val1);
                break;
            case '-':
                stack.push(val2 - val1);
                break;
            case '*':
                stack.push(val2 * val1);
                break;
            case '/':
                stack.push(val2 / val1);
                break;
            }
        }
    }
    return stack.pop();
}
int main()
{
    PointerStack stack;
    char exp[100];
    cout << "Enter postfix expression: ";
    cin.getline(exp, 100);
    cout << "Result: " << evaluatePostfix(exp, stack) << endl;
    return 0;
}
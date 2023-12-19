#include <iostream>
using namespace std;
const int MAX = 100;
class ArrayStack
{
    int top;
    float arr[MAX];

public:
    ArrayStack() { top = -1; }
    bool isEmpty()
    {
        return (top < 0);
    }
    bool push(float x)
    {
        if (top >= (MAX - 1))
        {
            cout << "Stack Overflow";
            return false;
        }
        else
        {
            arr[++top] = x;
            return true;
        }
    }
    float pop()
    {
        if (top < 0)
        {
            cout << "Stack Underflow";
            return 0;
        }
        else
        {
            return arr[top--];
        }
    }
};
float evaluatePostfix(const char *exp, ArrayStack &stack)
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
    ArrayStack stack;
    char exp[MAX];
    cout << "Enter postfix expression: ";
    cin.getline(exp, MAX);
    cout << "Result: " << evaluatePostfix(exp, stack) << endl;
    return 0;
}
#include <iostream>
using namespace std;
const int MAX = 100;
class ArrayStack
{
    int top;
    char arr[MAX];

public:
    ArrayStack() { top = -1; }
    bool isEmpty()
    {
        return (top < 0);
    }
    bool push(char x)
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
    char pop()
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
    char peek()
    {
        if (top < 0)
        {
            cout << "Stack is Empty";
            return 0;
        }
        else
        {
            return arr[top];
        }
    }
    int precedence(char op)
    {
        if (op == '+' || op == '-')
            return 1;
        if (op == '*' || op == '/')
            return 2;
        return 0;
    }
};
void infixToPostfix(char *infix, char *postfix)
{
    ArrayStack stack;
    int postfixIndex = 0;
    for (int i = 0; infix[i] != '\0';)
    {
        if (infix[i] == ' ')
        { // Skip spaces
            i++;
            continue;
        }
        if (isdigit(infix[i]))
        { // If the character is a digit
            while (isdigit(infix[i]))
            {
                postfix[postfixIndex++] = infix[i];
                i++;
            }
            postfix[postfixIndex++] = ' '; // Add space to separate numbers
        }
        else if (infix[i] == '(')
        {
            stack.push(infix[i]);
            i++;
        }
        else if (infix[i] == ')')
        {
            while (!stack.isEmpty() && stack.peek() != '(')
            {
                postfix[postfixIndex++] = stack.pop();
            }
            if (!stack.isEmpty())
            {
                stack.pop(); // Pop '('
            }
            i++;
        }
        else
        {
            while (!stack.isEmpty() && stack.precedence(infix[i]) <= stack.precedence(stack.peek()))
            {
                postfix[postfixIndex++] = stack.pop();
            }
            stack.push(infix[i]);
            i++;
        }
    }
    while (!stack.isEmpty())
    {
        postfix[postfixIndex++] = stack.pop();
    }
    postfix[postfixIndex] = '\0';
}
int main()
{
    char infix[MAX];
    char postfix[MAX];
    cout << "Enter infix expression: ";
    cin.getline(infix, MAX); // Read the entire line including spaces
    infixToPostfix(infix, postfix);

    cout << "Postfix expression: " << postfix << endl;
    return 0;
}


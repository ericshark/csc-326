#include <iostream>
using namespace std;

class Stack
{
private:
    struct node
    {
        node *next = nullptr;
        int data;
    };
    node *top;

public:
    Stack() : top(0){};
    void gettop(int &x, int &success)
    {
        success = top != nullptr;
        if (success)
        {
            x = top->data;
        }
    }

    void push(int x)
    {
        node *newnode = new node;
        newnode->data = x;
        newnode->next = top;
        top = newnode;
    }
    int pop()
    {
        bool success = top != nullptr;
        if (success)
        {
        
            int x = top->data;
            node *temp = top;
            top = top->next;
            temp->next = 0;
            delete temp;
        
        return x;
        }
        return INT_MIN;
    }

    // bool Isoperator(char a)
    // {
    //     if (a == '+' || a == '*' || a == '/' || a == '-')
    //         return 1;
    //     return 0;
    // }
    bool IsEmpty()
    {
        return top == nullptr;
    }
};

// 

    string reverseString(const string &str)
    {


        string reversed;
        Stack rev;
        int i = 0;
        while (str[i] != '\0')
        {
            rev.push(str[i]);
            i++;
        }
        while(!rev.IsEmpty()){
            reversed+=rev.pop();
            i++;
        }
        return reversed;
    }

    




int main()
{
    string name= "eric";

    cout <<reverseString(name);



    return 0;
}

// int Priority(int a){}

// bool Isoperator(char a)
// {
//     if (a == '+' || a == '*' || a == '/' || a == '-')
//         return true;
//     return false;
// }
// int convertPo(char postfix[])
// {
//     Stack P;
//     int num = 0;
//     int num2 = 0;
//     int cnt = 0;
//     while (postfix[cnt] != '\0')
//     {
//         if (postfix[cnt] >= '0' && postfix[cnt] <= '9')
//         {
//             num = 0;
//             while (postfix[cnt] >= '0' && postfix[cnt] <= '9')
//             {
//                 num = num * 10 + postfix[cnt] - '0';
//                 cnt++;
//             }
//             P.push(num);
//         }
//         else if (Isoperator(postfix[cnt]))
//         {
//             P.pop(num);
//             P.pop(num2);
//             switch (postfix[cnt])
//             {
//             case '-':
//                 P.push(num - num2);
//                 break;
//             case '+':
//                 P.push(num + num2);
//                 break;
//             case '/':
//                 P.push(num / num2);
//                 break;
//             case '*':
//                 P.push(num * num2);
//                 break;
//             }
//         }
//         cnt++;
//     }
//     int result;
//     P.pop(result);
//     return result;
// }
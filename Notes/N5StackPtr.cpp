#include <iostream>
#include <iomanip>
using namespace std;


class PtrStack{
public:
PtrStack():top(0){}
~PtrStack();
void Push(int x);
void pop(int& x, bool& success);
void gettop(int &x, bool& success);


private:
struct node{
    int data;
    node* next;
};
node* top;

};
//kind of like polymorhism using linked list to create stack
// class LLStack{
//     public:
//     push =stack.insert(0,x);
//     pop= stack.delete(1,x,success)
//     gettop(int &x, bool& success)
//     stack.find(1,x);

//     private:
//     LinkedList Stack;

// };

PtrStack::PtrStack(){
    node* temp= top;
    while(top){
        temp=top;
        top=top->next;
        delete temp;
    }
}
void PtrStack::Push(int x){
    node*temp= new node;
    temp->data=x;
    temp->next=top;
    top=temp;
}

void PtrStack::pop(int& x, bool& success){
    success= top!=nullptr;
 
    if(success){
        node *temp = top;
        x = top->data;
        top = top->next;
        temp->next=0;
        delete temp;
    }
}
void PtrStack::gettop(int &x, bool& success){
    success = top != nullptr;
    if (success)
    {
        x=top->data;
    }
}
int postfix(char expression[]){
    PtrStack S; 
    int i=0;
    while(expression[i]!= '\0'){
        if(expression[i]>='0'&& expression[i]<='9'){
            int num= 0;
            while(expression[i]>='0'&& expression[i]<='9'){
                num = num * 10 + expression[i] - '0';
                i++;
            }
        
            S.Push(expression[i]-'0');
        }
        else{
            int num2; 
            bool x;
            S.pop(num2, x);
        int num1;
         S.pop(num1, x);
        switch(expression[i]){
            case '+': 
      
            S.Push(num1+num2);
            break;

            case '-':
            S.Push(num1 + num2);
            break;

            case '*':
            S.Push(num1 * num2);
            break;

            case '/':
            S.Push(num1 / num2);
            break;
        }
        }
    }
    int num;
    bool x;
    S.pop(num,x);

    return num;
}


int main(){




    return 0;
}
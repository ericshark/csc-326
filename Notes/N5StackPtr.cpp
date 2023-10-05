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

// 3+4+5 = 345++
//  INFIX 3+(4+5*6)/7 = POSTFIX = + , ( , + , * ) / once you push last parenthesis pop until first paren
//                               3 4 5 6 7
//  3*4* (5+6)/ 7 *8
//  postfix : 3 4 *  5 6 + * 7 / 8 *
//  stack: *
// pop first * then push next *
//  then push ( +
//  pop out everthing if top is equal or greater priority
//  now we have ) so we pop until ( so 5 6 +
//  stack : supposed to push / but the * is equal or greater is then / so we pop and do *
//  then last * so / is equal so pop / then push * then pop *

// Cnvert infix to postfix

bool Isoperator(char a){
    if(a=='+'||a=='*'||a=='/'||a=='-')return 1;
    return 0;
}
int Priority(int a){

}
bool IsEmpty(){

}
void convertIntoPo( char infix[], char postfix[]){
    int i= 0, j= 0;
    while(infix[i]!='\0'){
    if(!Isoperator(infix[i])){
        postfix[j]= infix[i];
        i++,j++;
    }
    else{
        while(!IsEmpty()&& Priority(S.gettop)>=Priority(infix[i])){
            postfix[j]=S.pop();
            j++;
        }
        while(!S.IspEmpty()){
            postfix[j]=S.pop();
            j++;
        }
        S.push(infix[i]);
        i++;

        switch(infix[i]){
            case '+':

            break;
            case '-':

            break;
            case '/':

            break;
            case '*':

            break;
            case '(':
                    S.push(infix[i]);
                    i++;
            break;
            case ')':
                while(!S.IsEmpty()&& S.gettop()!='('){
                    postfix[j]=S.pop();
                    j++;
                }

            break;
        }
    }
    }
}
//3 * 4 - 5 * (6+7/ 8)*9
//3, 4, * 5 6 7 8 9 / + * 9 * -

int main(){




    return 0;
}
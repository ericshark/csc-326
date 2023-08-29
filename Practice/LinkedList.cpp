#include <iostream>
#include <vector>
using namespace std;

class node{
    public:
    int value;
    node* next;
    node(int value){
        this->value=value;
        next =nullptr;
    }
};
class LinkedList{
    private:
        node* head;
        node* tail;
        int length;

        public:
        LinkedList(int value){
            node* newNode = new node(value);
            head=newNode;
            tail=newNode;
            length= 1;
        }
        ~LinkedList(){
            node* temp=head;
            while(head){
                head=head->next;
                delete temp;
                temp=head;
            }
        }
        void Append(int value){
            node* newNode= new node(value);
            if(length==0){
                head=newNode;
                tail=newNode;
            }
            else{
                tail->next = newNode;
                tail=newNode;
            }
            length++;
        }

        void deleteLast(){
            if(length==0) return;
            node *temp=head;
            if (length==1){
                head = nullptr;
                tail = nullptr;
            }else{
            node *pre = head;
            while(temp->next){
                pre=temp;
                temp=temp->next;
            }
            tail=pre;
            tail->next = nullptr;
            }
            length--;
         
            delete temp;
}


    void printList(){
    node* temp = head;
    while (temp){
        cout<< temp->value << endl;
        temp = temp->next;
    }
}

void getHead(){
    cout << "Head: " << head->value<<endl;
}

void getTail(){
    cout << "Tail: " << tail->value<< endl;
}
void getLength(){
    cout << "Length: " << length<< endl;
}

};




int main(){

    LinkedList* MyFirst= new LinkedList(1);

    MyFirst->Append(2);

    MyFirst->printList();
    cout << "after delete last"<< endl;

    MyFirst->deleteLast();

    MyFirst->printList();



    return 0;
}
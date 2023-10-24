#include <iostream>
#include <vector>
using namespace std;
class node
{
public:
    string key;
    int value;
    node *next;

    node(string key, int value)
    {
        this->key = key;
        this->value = value;
        next = nullptr;
    }
};

class Hashtable
{
private:
    static const int size = 7;
    node *dataMap[size];

public:
    void printTable()
    {
        for (int i = 0; i < size; i++)
        {
            cout << i << ":" << endl;
            if (dataMap[i])
            {
                node *temp = dataMap[i];
                while (temp)
                {
                    cout << "   {" << temp->key << ", " << temp->value << "}" << endl;
                    temp = temp->next;
                }
            }
        }
    }

    int hash(string key)
    {
        int hash = 0;
        for (int i = 0; i < key.length(); i++)
        {
            int asciivalue = int(key[i]);
            hash = (hash + asciivalue * 23) % size;
        }
        return hash;
    }
    void set(string key, int value)
    {
        int index = hash(key);
        node *newNode = new node(key, value);
        if (dataMap[index] == nullptr)
        {
            dataMap[index] = newNode;
        }
        else
        {
            node *temp = dataMap[index];
            while (temp->next != nullptr)
            {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }
    int get(string key){
        int index= hash(key);
        node* temp=dataMap[index];
        while(temp!=nullptr){
            if(temp->key==key) return temp->value;
            temp=temp->next;
        }
        return 0;
    }
    vector<string> keys(){
        vector<string> allKeys;
        for(int i=0; i<size;i++){
            node* temp=dataMap[i];
            while(temp!=nullptr){
                allKeys.push_back(temp->key);
                temp=temp->next;
            }
        }
        return allKeys;
    }
};

int main()
{
    Hashtable *myHash = new Hashtable();
    myHash->set("nails", 100);
    myHash->set("tile", 50);
    myHash->set("lumber", 80);
    myHash->set("bolts", 200);
    myHash->set("screws", 140);

    myHash->printTable();
    cout << endl;
    vector<string> myKeys=myHash->keys();
    for(auto key:myKeys){
        cout << key<<" ";
    }
    return 0;
}
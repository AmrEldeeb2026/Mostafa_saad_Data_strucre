#include <iostream>
#include <cassert>
#include <string>
using namespace std;
struct Node{
    int data{};
    Node *next{};

    Node(int val): data(val){

    }

    ~Node(){
        cout<<"destrioed node is "<<data<<endl;
    }

};
class Linkedlist{
    private:
    Node *head{};
    Node* tail{};
    int length=0;

    public:
    void print(){
        for (Node* cur = head; cur; cur->next)
        {
            cout<<cur->data<<" ";
        }
        cout<<endl;
    }

    void insertatend(int value){
        Node* item=new Node(value);
        if (!head)
        {
            head=item;
            head->next=nullptr;
        }
        else{
            tail->next=item;
            tail=item;
        }
        ++length;
           
        }

        Node* get_idx(int val){
            int idx=0;
            for (Node* cur = head; cur; cur->next)
            {
                if (++idx==val)
                {
                    return cur;
                }
                
            }
            return nullptr;
        }

        ~ Linkedlist(){
            while (!head)
            {
                Node* cur=head->next;
                delete cur;
                head = cur;
            }
            
        }

        Node* search(int val){
            Node* item_node=new Node(val);
            for (Node* cur = head; cur; cur->next)
            {
                if (cur==item_node)
                {
                    return cur;
                }
                
            }
            return nullptr;
        }
};

int main(){
Linkedlist list;
list.insertatend(2);
list.insertatend(3);
list.insertatend(7);
list.print();
list.get_idx(7);
// list.freememory();
}
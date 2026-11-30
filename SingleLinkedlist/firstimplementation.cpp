
#include <iostream>
using namespace std;

class singlelinkedlist {
public:
    int value;
    singlelinkedlist* next;
};

void create_node(singlelinkedlist*& node) {
    node = new singlelinkedlist;
    node->next = nullptr;
}

void print_node(singlelinkedlist* head) {
    if (head == nullptr) {
        cout << endl;
        return;
    }

    cout << head->value << " ";
    print_node(head->next);
}


int main() {

    // Create three nodes
    singlelinkedlist* head = nullptr;
    singlelinkedlist* second = nullptr;
    singlelinkedlist* third = nullptr;

    create_node(head);
    create_node(second);
    create_node(third);

    // Assign values
    head->value = 10;
    second->value = 20;
    third->value = 30;

    // Connect nodes
    head->next = second;
    second->next = third;
    third->next = nullptr;

    // Print linked list
    print_node(head);

    // Free allocated memory
    delete third;
    delete second;
    delete head;

    return 0;
}

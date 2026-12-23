
#include <iostream>
using namespace std;

struct Node {
    int data{};
    Node* next{};

    Node(int val) : data(val) {}

    ~Node() {
        cout << "Destroy value: " << data << '\n';
    }
};

class LinkedList {
private:
    Node* head = nullptr;
    Node* tail = nullptr;
    int length = 0;

public:

    // Insert at the beginning
    void insert_front(int value) {
        Node* new_node = new Node(value);

        if (!head) {
            head = tail = new_node;
        }
        else {
            new_node->next = head;
            head = new_node;
        }

        length++;
    }

    // Insert at the end
    void insert_end(int value) {
        Node* item = new Node(value);

        if (!head) {
            head = tail = item;
        }
        else {
            tail->next = item;
            tail = item;
        }

        length++;
    }

    // Delete a specific node
    void delete_node(Node* node) {
        if (!node)
            return;

        if (node == head) {
            delete_front();
            return;
        }

        Node* cur = head;

        while (cur && cur->next != node) {
            cur = cur->next;
        }

        if (!cur)
            return;

        cur->next = node->next;

        if (node == tail)
            tail = cur;

        delete node;
        length--;
    }

    // Delete from the beginning
    void delete_front() {
        if (!head)
            return;

        Node* temp = head;

        head = head->next;

        delete temp;
        length--;

        if (!head)
            tail = nullptr;
    }

    // Print all elements
    void print() {
        for (Node* cur = head; cur; cur = cur->next) {
            cout << cur->data << " ";
        }

        cout << '\n';
    }

    int size() {
        return length;
    }

    // Free remaining nodes
    ~LinkedList() {
        while (head) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }

        tail = nullptr;
        length = 0;
    }
};

class Queue {
private:
    LinkedList list;

public:

    void enqueue(int val) {
        list.insert_end(val);
    }

    void dequeue() {
        list.delete_front();
    }

    int size() {
        return list.size();
    }

    void print() {
        list.print();
    }
};

int main() {
    Queue num1;

    num1.enqueue(2);
    num1.enqueue(3);
    num1.enqueue(4);
    num1.enqueue(6);

    num1.dequeue();

    cout << "Queue elements: " << endl;
    num1.print();

    cout << "Queue size: " << num1.size() << endl;

    return 0;
}

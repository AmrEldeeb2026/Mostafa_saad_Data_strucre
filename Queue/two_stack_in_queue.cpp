
#include <iostream>
using namespace std;

class Stack {
private:
    int size{};
    int* arr{};
    int top_index{-1};

public:
    Stack(int siz) : size(siz) {
        arr = new int[size];
    }

    ~Stack() {
        delete[] arr;
    }

    bool is_empty() {
        return top_index == -1;
    }

    bool is_full() {
        return top_index == size - 1;
    }

    void push(int value) {
        if (is_full())
            return;

        arr[++top_index] = value;
    }

    int pop() {
        if (is_empty())
            return -1;

        return arr[top_index--];
    }

    int top() {
        if (is_empty())
            return -1;

        return arr[top_index];
    }

    int number_of_elements() {
        return top_index + 1;
    }
};


class Queue {
private:
    Stack s1;
    Stack s2;
    int capacity;
    int added_elements{0};

public:
    Queue(int siz) : s1(siz), s2(siz), capacity(siz) {}

    bool is_empty() {
        return added_elements == 0;
    }

    bool is_full() {
        return added_elements == capacity;
    }

    void enqueue(int value) {
        if (is_full()) {
            cout << "Queue is full\n";
            return;
        }

        // Move elements from s2 to s1
        while (!s2.is_empty()) {
            s1.push(s2.pop());
        }

        // Insert the new element
        s1.push(value);

        // Move everything back to s2
        while (!s1.is_empty()) {
            s2.push(s1.pop());
        }

        added_elements++;
    }

    int dequeue() {
        if (is_empty()) {
            cout << "Queue is empty\n";
            return -1;
        }

        added_elements--;
        return s2.pop();
    }

    int front() {
        if (is_empty())
            return -1;

        return s2.top();
    }

    int get_size() {
        return added_elements;
    }
};


int main() {
    Queue q(5);

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << q.dequeue() << endl; // 10
    cout << q.dequeue() << endl; // 20

    q.enqueue(40);
    q.enqueue(50);

    cout << q.dequeue() << endl; // 30
    cout << q.dequeue() << endl; // 40
    cout << q.dequeue() << endl; // 50

    return 0;
}

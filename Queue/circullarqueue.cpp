#include <iostream>
using namespace std;

class CircularQueue {
private:
    static const int MAX = 5;

    int arr[MAX];
    int front = 0;
    int rear = -1;
    int length = 0;

public:

    // Insert element
    void enqueue(int value) {

        if (length == MAX) {
            cout << "Queue is full!\n";
            return;
        }

        rear = (rear + 1) % MAX;

        arr[rear] = value;

        length++;
    }

      void enqueue_front(int value) {

        if (length == MAX) {
            cout << "Queue is full!\n";
            return;
        }

        front = (front + 1) % MAX;

        arr[front] = value;

        length++;
    }

    void dequeue_rear(){
        if (!length)
        {
            cout<<"no elements in the queue"<<endl;
        }

        rear=(rear-1)% MAX;
        length--;
        
    }

    // Delete element
    int dequeue() {

        if (length == 0) {
            cout << "Queue is empty!\n";
            return;
        }

        rear = (rear + 1) % MAX;
        int val=arr[rear];
        length--;
        return val;
    }

    // Get front element
    int get_front() {
        if (length == 0)
            return -1;

        return arr[front];
    }

    int size() {
        return length;
    }

    bool empty() {
        return length == 0;
    }

    bool full() {
        return length == MAX;
    }

    void print() {

        if (empty()) {
            cout << "Queue is empty!\n";
            return;
        }

        for (int i = 0; i < length; i++) {
            cout << arr[(front + i) % MAX] << " ";
        }

        cout << '\n';
    }
};

int main() {

    CircularQueue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue_front(1);
    q.dequeue_rear();
    cout << "Queue: ";  
    q.print();   // 1 10 20 30


    // cout << "After dequeue: ";
    // q.print();

    // q.enqueue(60);
    // q.enqueue(70);

    // cout << "After enqueue: ";
    // q.print();

    cout << "Front: " << q.get_front() << endl;

    return 0;
}
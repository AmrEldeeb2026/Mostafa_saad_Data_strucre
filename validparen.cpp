
#include <iostream>
#include <string>
#include <cassert>
using namespace std;

typedef char type;

class ValidPattern {
private:
    int top = -1;
    type* arr{};
    int size;

public:
    ValidPattern(int size) {
        this->size = size;
        arr = new type[size];
    }

    ~ValidPattern() {
        delete[] arr;
    }

    void push(type x) {
        assert(!isFull());
        arr[++top] = x;
    }

    type pop() {
        assert(!isEmpty());
        return arr[top--];
    }

    type peek() {
        assert(!isEmpty());
        return arr[top];
    }

    int isFull() {
        return top == size - 1;
    }

    int isEmpty() {
        return top == -1;
    }

    // char get_open_match(char ch) {
    //     if (ch == '(')
    //         return ')';
    //     else if (ch == '[')
    //         return ']';
    //     else if (ch == '{')
    //         return '}';
        
    //     return '\0';
    // }

    // bool isvalid(const string& str) {

    //     top = -1; // Reset stack

    //     for (int i = 0; i < (int)str.size(); i++) {

    //         if (str[i] == '(' || str[i] == '[' || str[i] == '{') {
    //             push(str[i]);
    //         }

    //         else if (str[i] == ')' || str[i] == ']' || str[i] == '}') {

    //             if (isEmpty())
    //                 return false;

    //             char open = pop();

    //             if (get_open_match(open) != str[i])
    //                 return false;
    //         }

    //         else {
    //             return false;
    //         }
    //     }

    //     return isEmpty();
    // }


  
char getmatch(char ch) {
    if (ch == '(')
        return ')';

    if (ch == '{')
        return '}';

    if (ch == '[')
        return ']';

    return '\0';
}

bool isvalid(const string& str) {

    ValidPattern stack(str.size());

    for (int i = 0; i < (int)str.size(); i++) {

        if (str[i] == '(' || str[i] == '{' || str[i] == '[') {

            stack.push(str[i]);

        }

        else if (str[i] == ')' || str[i] == '}' || str[i] == ']') {

            if (stack.isEmpty()) {
                return false;
            }

            char open = stack.pop();

            if (stack.getmatch(open) != str[i]) {
                return false;
            }
        }

        else {
            return false;
        }
    }

    return stack.isEmpty();
}

};

int main() {

    ValidPattern stack(100);

    cout << stack.isvalid("(()[()])") << "\n";
    cout << stack.isvalid("(())") << "\n";
    cout << stack.isvalid("(][)") << "\n";
    cout << stack.isvalid("(()") << "\n";
    cout << stack.isvalid("([)]") << "\n";

    return 0;
}

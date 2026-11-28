#include <iostream>
#include <cassert>
#include <algorithm>
using namespace std;
// this prgoram is desinged to remove duplicate letters in sensentive case using stack 
// simple trick to avoid re-changing the class
typedef char type;

class Stack {
private:
	int size { };
	int top { };
	type* array { };
public:
	Stack(int size) :
			size(size), top(-1) {
		array = new type[size];
	}

	~Stack() {
		delete[] array;
	}

	void push(type x) {
		assert(!isFull());
		array[++top] = x;
	}

	type pop() {
		assert(!isEmpty());
		return array[top--];
	}

	type peek() {
		assert(!isEmpty());
		return array[top];
	}

	int isFull() {
		return top == size - 1;
	}

	int isEmpty() {
		return top == -1;
	}

	void display() {
		for (int i = top; i >= 0; i--)
			cout << array[i] << " ";
		cout << "\n";
	}

    string removeduplicate(string str){
        Stack stk(str.size());
        for (int i = 0; i < str.size(); i++)
        {
            if (!stk.isEmpty() && stk.peek()==str[i])
            {
                stk.pop();
            }
            else{
                stk.push(str[i]);
            }

            
            
        }

        string result="";
        while (!stk.isEmpty())
        {
            result+=stk.pop();
        }
        reverse(result.begin() ,result.end());
       
        return result;
        
        
    }
};

int main(){
    Stack stk(100);
    cout<<stk.removeduplicate("abbaca");
    
}
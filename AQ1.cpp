#include <iostream>
using namespace std;

#define MAX 5
int stack[MAX];
int top = -1;

void push(int x) {
    if(top == MAX-1) {
        cout << "Stack is Full\n";
    } else {
        top++;
        stack[top] = x;
        cout << x << " pushed\n";
    }
}

void pop() {
    if(top == -1) {
        cout << "Stack is Empty\n";
    } else {
        cout << stack[top] << " popped\n";
        top--;
    }
}

void peek() {
    if(top == -1) {
        cout << "Stack is Empty\n";
    } else {
        cout << "Top element: " << stack[top] << endl;
    }
}

void display() {
    if(top == -1) {
        cout << "Stack is Empty\n";
    } else {
        cout << "Stack elements: ";
        for(int i=0;i<=top;i++) {
            cout << stack[i] << " ";
        }
        cout << endl;
    }
}

void isEmpty() {
    if(top == -1) cout << "Stack is Empty\n";
    else cout << "Stack is Not Empty\n";
}

void isFull() {
    if(top == MAX-1) cout << "Stack is Full\n";
    else cout << "Stack is Not Full\n";
}

int main() {
    int choice, val;
    while(1) {
        cout << "\n1.Push 2.Pop 3.Peek 4.Display 5.isEmpty 6.isFull 7.Exit\n";
        cin >> choice;
        switch(choice) {
            case 1: cout << "Enter value: "; cin >> val; push(val); break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: display(); break;
            case 5: isEmpty(); break;
            case 6: isFull(); break;
            case 7: return 0;
            default: cout << "Invalid choice\n";
        }
    }
}


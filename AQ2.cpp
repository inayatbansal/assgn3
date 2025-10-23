#include <iostream>
#include <string>
using namespace std;

#define MAX 50
char stack[MAX];
int top=-1;

void push(char c) {
    if(top<MAX-1) {
        stack[++top] = c;
    }
}

char pop() {
    if(top>=0) {
        return stack[top--];
    }
    return -1;
}

int main() {
    string s;
    cout << "Enter string: ";
    cin >> s;
    for(int i=0;i<s.length();i++) push(s[i]);
    cout << "Reversed: ";
    for(int i=0;i<s.length();i++) cout << pop();
    cout << endl;
}

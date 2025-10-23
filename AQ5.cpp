#include <iostream>
#include <stack>
#include <cmath>
using namespace std;

int evaluate(string exp) {
    stack<int> st;
    for(int i=0;i<exp.length();i++) {
        char c = exp[i];
        if(isdigit(c)) {
            st.push(c-'0');
        } else {
            int b = st.top(); st.pop();
            int a = st.top(); st.pop();
            switch(c) {
                case '+': st.push(a+b); break;
                case '-': st.push(a-b); break;
                case '*': st.push(a*b); break;
                case '/': st.push(a/b); break;
                case '^': st.push(pow(a,b)); break;
            }
        }
    }
    return st.top();
}

int main() {
    string exp;
    cout << "Enter postfix: ";
    cin >> exp;
    cout << "Result: " << evaluate(exp) << endl;
}

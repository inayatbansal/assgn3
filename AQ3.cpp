#include <iostream>
#include <stack>
using namespace std;

bool isBalanced(string exp) {
    stack<char> st;
    for(int i=0;i<exp.length();i++) {
        char c = exp[i];
        if(c=='(' || c=='{' || c=='[') {
            st.push(c);
        } else if(c==')' || c=='}' || c==']') {
            if(st.empty()) return false;
            char t = st.top();
            if((c==')' && t!='(') || (c=='}' && t!='{') || (c==']' && t!='[')) return false;
            st.pop();
        }
    }
    return st.empty();
}

int main() {
    string exp;
    cout << "Enter expression: ";
    cin >> exp;
    if(isBalanced(exp)) cout << "Balanced\n";
    else cout << "Not Balanced\n";
}

#include <iostream>
#include <stack>
using namespace std;

int prec(char c) {
    if(c=='^') return 3;
    if(c=='*' || c=='/') return 2;
    if(c=='+' || c=='-') return 1;
    return -1;
}

string infixToPostfix(string s) {
    stack<char> st;
    string ans="";
    for(int i=0;i<s.length();i++) {
        char c = s[i];
        if((c>='a' && c<='z')||(c>='A'&&c<='Z')||(c>='0'&&c<='9')) ans+=c;
        else if(c=='(') st.push(c);
        else if(c==')') {
            while(!st.empty() && st.top()!='(') {
                ans+=st.top();
                st.pop();
            }
            st.pop();
        } else {
            while(!st.empty() && prec(st.top())>=prec(c)) {
                ans+=st.top();
                st.pop();
            }
            st.push(c);
        }
    }
    while(!st.empty()) {
        ans+=st.top();
        st.pop();
    }
    return ans;
}

int main() {
    string exp;
    cout << "Enter infix: ";
    cin >> exp;
    cout << "Postfix: " << infixToPostfix(exp) << endl;
}

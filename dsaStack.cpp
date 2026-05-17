#include<iostream>
#include<stack>
using namespace std;

int precedence(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return -1;
}

bool isOperator(char c) {
    return c == '+' || c == '-' || c == '*' || c == '/' || c == '^';
}

bool isOperand(char c) {
    return (c >= 'A' && c <= 'Z') || 
           (c >= 'a' && c <= 'z') || 
           (c >= '0' && c <= '9');
}

string reverseString(string str) {
    string rev = "";
    for (int i = str.length() - 1; i >= 0; i--) {
        rev += str[i];
    }
    return rev;
}

string infixToPostfix(string infix) {
    stack<char> st;
    string postfix = "";
    for (int i = 0; i < infix.length(); i++) {
        char c = infix[i];
        if (isOperand(c)) {
            postfix += c;
        } else if (c == '(') {
            st.push(c);
        } else if (c == ')') {
            while (!st.empty() && st.top() != '(') {
                postfix += st.top(); st.pop();
            }
            if (!st.empty()) st.pop(); // remove '('
        } else {
            while (!st.empty() && precedence(c) <= precedence(st.top())) {
                postfix += st.top(); st.pop();
            }
            st.push(c);
        }
    }
    while (!st.empty()) {
        postfix += st.top(); st.pop();
    }
    return postfix;
}

string infixToPrefix(string infix) {
    string rev = reverseString(infix);
    for (int i = 0; i < rev.length(); i++) {
        if (rev[i] == '(') rev[i] = ')';
        else if (rev[i] == ')') rev[i] = '(';
    }
    string postfix = infixToPostfix(rev);
    return reverseString(postfix);
}

string postfixToInfix(string postfix) {
    stack<string> st;
    for (int i = 0; i < postfix.length(); i++) {
        char c = postfix[i];
        if (isOperand(c)) {
            st.push(string(1, c));
        } else {
            string b = st.top(); st.pop();
            string a = st.top(); st.pop();
            st.push("(" + a + c + b + ")");
        }
    }
    return st.top();
}

string prefixToInfix(string prefix) {
    stack<string> st;
    string rev = reverseString(prefix);
    for (int i = 0; i < rev.length(); i++) {
        char c = rev[i];
        if (isOperand(c)) {
            st.push(string(1, c));
        } else {
            string a = st.top(); st.pop();
            string b = st.top(); st.pop();
            st.push("(" + a + c + b + ")");
        }
    }
    return st.top();
}

string postfixToPrefix(string postfix) {
    stack<string> st;
    for (int i = 0; i < postfix.length(); i++) {
        char c = postfix[i];
        if (isOperand(c)) {
            st.push(string(1, c));
        } else {
            string b = st.top(); st.pop();
            string a = st.top(); st.pop();
            st.push(c + a + b);
        }
    }
    return st.top();
}

int main() {
    string expr;
    cout << "Enter infix expression: ";
    cin >> expr;

    string postfix = infixToPostfix(expr);
    string prefix = infixToPrefix(expr);

    cout << "Infix to Postfix: " << postfix << endl;
    cout << "Infix to Prefix: " << prefix << endl;
    cout << "Postfix to Infix: " << postfixToInfix(postfix) << endl;
    cout << "Prefix to Infix: " << prefixToInfix(prefix) << endl;
    cout << "Postfix to Prefix: " << postfixToPrefix(postfix) << endl;

    return 0;
}


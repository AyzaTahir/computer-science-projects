#include <iostream>
#include <stack>
using namespace std;

int precedence(char ch) {
    if (ch == '*' || ch == '/') return 2;
    if (ch == '+' || ch == '-') return 1;
    return 0;
}

bool isOperand(char ch) {
    return (ch >= 'a' && ch <= 'z') ||
           (ch >= 'A' && ch <= 'Z') ||
           (ch >= '0' && ch <= '9');
}

void convertToPostfix(const char infix[], char postfix[]) {
    stack<char> s;
    int j = 0;

    for (int i = 0; infix[i] != '\0'; i++) {
        char ch = infix[i];

        if (isOperand(ch)) {
            postfix[j++] = ch;
        } else if (ch == '(') {
            s.push(ch);
        } else if (ch == ')') {
            while (!s.empty() && s.top() != '(') {
                postfix[j++] = s.top();
                s.pop();
            }
            if (!s.empty()) s.pop(); // remove '('
        } else { // operator
            while (!s.empty() && precedence(s.top()) >= precedence(ch)) {
                postfix[j++] = s.top();
                s.pop();
            }
            s.push(ch);
        }
    }

    while (!s.empty()) {
        postfix[j++] = s.top();
        s.pop();
    }

    postfix[j] = '\0';
}

int main() {
    char infix[100], postfix[100];

    cout << "Enter infix expression: ";
    cin >> infix;

    convertToPostfix(infix, postfix);

    cout << "Postfix expression: " << postfix << endl;

    return 0;
}

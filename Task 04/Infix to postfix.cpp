#include <iostream>
#include <stack>
#include <string>

using namespace std;

int precedence(char op) {
    if (op == '^')
        return 3;
    else if (op == '*' || op == '/')
        return 2;
    else if (op == '+' || op == '-')
        return 1;
    else
        return -1;
}

string infixToPostfix(string expression) {
    stack<char> stack;
    string postfix = "";

    for (char &c : expression) {
        if (isalnum(c))
            postfix += c;
        else if (c == '(')
            stack.push(c);
        else if (c == ')') {
            while (!stack.empty() && stack.top() != '(') {
                postfix += stack.top();
                stack.pop();
            }
            stack.pop(); // Discard '('
        } else {
            while (!stack.empty() && precedence(stack.top()) >= precedence(c)) {
                postfix += stack.top();
                stack.pop();
            }
            stack.push(c);
        }
    }

    while (!stack.empty()) {
        postfix += stack.top();
        stack.pop();
    }

    return postfix;
}

int main() {
    string infix_expr = "a + b * (c ^ d - e) / f";
    cout << "Infix Expression: " << infix_expr << endl;
    string postfix_expr = infixToPostfix(infix_expr);
    cout << "Postfix Expression: " << postfix_expr << endl;

    return 0;
}


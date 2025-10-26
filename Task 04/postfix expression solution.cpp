#include <iostream>
#include <stack>
#include <string>
#include <cctype> // For isdigit()

using namespace std;

int evaluatePostfix(string expression) {
    stack<int> stack;

    for (char &c : expression) {
        if (isdigit(c)) {
            stack.push(c - '0'); // Convert char to int
        } else {
            int operand2 = stack.top();
            stack.pop();
            int operand1 = stack.top();
            stack.pop();
            switch (c) {
                case '+':
                    stack.push(operand1 + operand2);
                    break;
                case '-':
                    stack.push(operand1 - operand2);
                    break;
                case '*':
                    stack.push(operand1 * operand2);
                    break;
                case '/':
                    stack.push(operand1 / operand2);
                    break;
            }
        }
    }

    return stack.top();
}

int main() {
    string postfix_expr = "42*8+";
    cout << "Postfix Expression: " << postfix_expr << endl;
    int result = evaluatePostfix(postfix_expr);
    cout << "Result: " << result << endl;

    return 0;
}


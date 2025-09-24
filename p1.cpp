#include <iostream>
#include <cstring>
using namespace std;

#define MAX 100  // Maximum size of stack

class Stack {
    char arr[MAX];
    int top;

public:
    Stack() {
        top = -1;
    }

    void push(char c) {
        if (top >= MAX - 1) {
            cout << "Stack Overflow\n";
        } else {
            arr[++top] = c;
        }
    }

    char pop() {
        if (top == -1) {
            return '\0'; // Stack underflow
        } else {
            return arr[top--];
        }
    }

    bool isEmpty() {
        return top == -1;
    }

    char peek() {
        if (top != -1)
            return arr[top];
        return '\0';
    }
};

bool isMatchingPair(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '[' && close == ']') ||
           (open == '{' && close == '}');
}

bool isBalanced(char expr[]) {
    Stack s;
    for (int i = 0; i < strlen(expr); i++) {
        char c = expr[i];

        if (c == '(' || c == '{' || c == '[') {
            s.push(c);
        } else if (c == ')' || c == '}' || c == ']') {
            if (s.isEmpty())
                return false;
            char topChar = s.pop();
            if (!isMatchingPair(topChar, c))
                return false;
        }
    }

    return s.isEmpty();
}

int main() {
    char expr[100];
    cout << "Enter an expression: ";
    cin >> expr;

    if (isBalanced(expr))
        cout << "Balanced Parentheses\n";
    else
        cout << "Unbalanced Parentheses\n";


}

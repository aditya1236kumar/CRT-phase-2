#include <iostream>
#include <stack>
#include <string>

using namespace std;

int main() {
    string expression;

    cout << "Enter an expression: ";
    getline(cin, expression);

    stack<char> st;
    bool valid = true;

    for (char ch : expression) {
        if (ch == '(') {
            st.push(ch);
        } else if (ch == ')') {
            if (st.empty()) {
                valid = false;
                break;
            }
            st.pop();
        }
    }

    if (!st.empty()) {
        valid = false;
    }

    if (valid) {
        cout << "Parentheses are closing correctly." << endl;
    } else {
        cout << "Parentheses are not closing properly." << endl;
    }

    return 0;
}

#include <iostream>
#include <stack>
#include <string>

int main() {
    std::string input;
    std::cout << "Enter a string: ";
    std::getline(std::cin, input);

    std::stack<char> st;
    for (char ch : input) {
        st.push(ch);
    }

    std::string reversed;
    while (!st.empty()) {
        reversed.push_back(st.top());
        st.pop();
    }

    std::cout << "Reversed string: " << reversed << std::endl;
    return 0;
}

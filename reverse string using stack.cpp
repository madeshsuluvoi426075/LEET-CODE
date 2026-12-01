#include <iostream>
#include <stack>
#include <string>

std::string reverseString(std::string s) {
    std::stack<char> st;


    for (char c : s) {
        st.push(c);
    }


    for (int i = 0; i < s.length(); i++) {
        s[i] = st.top();
        st.pop();
    }

    return s;
}

int main() {
    std::cout << reverseString("FAHH") << std::endl;
    return 0;
}

#include <algorithm>
#include <iostream>
#include <stack>
#include <string>
using namespace std;

int longestValidParentheses(const string& s) {
    stack<int> st;
    st.push(-1);
    int best = 0;

    for (int i = 0; i < (int)s.size(); i++) {
        if (s[i] == '(') {
            st.push(i);
        } else {
            st.pop();
            if (st.empty()) {
                st.push(i);
            } else {
                best = max(best, i - st.top());
            }
        }
    }

    return best;
}

int main() {
    string s;
    getline(cin, s);
    cout << longestValidParentheses(s) << endl;
    return 0;
}
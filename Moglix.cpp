#include<iostream>
#include<string>
#include<stack>
using namespace std;

int main() {
    string s;
    cout << "Enter a string consisting '(' and ')': ";
    cin >> s;

    stack<int> st;
    st.push(-1);          
    int ans = 0;

    for (int i = 0; i < s.length(); i++) {
        if (s[i] == '(') {
            st.push(i);
        } else {
            st.pop();
            if (st.empty()) {
                st.push(i);
            } else {
                ans = max(ans, i - st.top());
            }
        }
    }

    cout << "The longest length of valid parentheses substring is: " << ans << endl;
    return 0;
}

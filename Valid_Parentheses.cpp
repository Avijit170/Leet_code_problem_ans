#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for (char c : s) {
            if (c == '(' || c == '[' || c == '{') 
            {
                st.push(c);
            } 
            else 
            {
                if (st.empty()) return false;
                char top = st.top();
                if ((c == ')' && top == '(') || (c == ']' && top == '[') || (c == '}' && top == '{')) 
                {
                    st.pop();
                } 
                else 
                    return false;
            }
        }
        return st.empty();
    }
};

int main() {
    Solution obj;
    string strs;
    cin>>strs;
    cout << obj.isValid(strs) << endl;
    return 0;

}
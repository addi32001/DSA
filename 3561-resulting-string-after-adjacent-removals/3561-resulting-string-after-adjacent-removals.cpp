class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        string ans;
        st.push(s[0]);
        for(int i=1;i<s.length();i++){
            if(st.empty())st.push(s[i]);
            else if(abs(st.top()-s[i])==1 || abs(st.top()-s[i])== 25 )st.pop();
            else st.push(s[i]);
        }
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
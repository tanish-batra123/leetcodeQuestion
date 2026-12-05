class Solution {
public:
    string resultingString(string s) {
        stack<char>st;

        for(int i=0;i<s.size();i++){
            if(!st.empty()){
                char ch=st.top();
                if(ch+1==s[i] || ch-1==s[i] || ch-25==s[i]||ch+25==s[i]){
                    st.pop();
                }else{
                    st.push(s[i]);
                }
            }else{
                st.push(s[i]);
            }
        }

        string ans="";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
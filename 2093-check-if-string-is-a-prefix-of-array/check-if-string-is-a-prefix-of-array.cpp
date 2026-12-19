class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string res="";
        for(string temp:words){
            res+=temp;
            if(res==s)return true;
        }
        return false;
    }
};
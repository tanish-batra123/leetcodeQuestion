class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map<char,vector<long long>>mpp1;
        unordered_map<char,vector<long long>>mpp2;
        long long mindiff=0;

        for(int i=0;i<s.size();i++){
            mpp1[s[i]].push_back(i);
            mpp2[t[i]].push_back(i);
        }

        for(auto it:mpp1){
            char ch = it.first;
            vector<long long>v1=mpp1[ch];
            vector<long long>v2=mpp2[ch];
            int i=0;
            long long sum=0;
            while(i<v1.size() && i<v2.size()){
              mindiff+=1LL*abs(v1[i]-v2[i]);
              i++;
            }

        }
        return mindiff;
    }
};
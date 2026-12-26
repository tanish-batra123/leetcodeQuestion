class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,bool>mpp;
        for(auto ele:bulbs){
            mpp[ele]=false;
        }
        vector<int>ans;
       for(auto ele:bulbs){
        if(mpp[ele]==false){
            mpp[ele]=true;
        }else{
            mpp[ele]=false;
        }
       }
        for(auto it:mpp){
            if(it.second==true)ans.push_back(it.first);
        }
       
        return ans;

        
    }
};
class Solution {
public:
    int secondHighest(string s) {
        unordered_map<int,int>mpp;
        for(char ch:s){
            if(ch>=48 && ch<=57){
               mpp[ch-48]++;
            }
        }
        if(mpp.size()==1)return -1;
        int largest=-1;
        int secondLargest=-1;

        for(auto it:mpp){
            int ele=it.first;
            if(ele > largest){
                secondLargest=largest;
                largest=ele;
            }
             else if(ele >secondLargest){
               secondLargest=ele;
             }
        }
        return secondLargest;
        
        
    }
};
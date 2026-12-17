class Solution {
public:
    int numberOfChild(int n, int k) {
       if(k%(2*(n-1)) <= n-1) return k%(2*(n-1)) ;
        return (2*(n-1))-k%(2*(n-1)) ;
    }
};
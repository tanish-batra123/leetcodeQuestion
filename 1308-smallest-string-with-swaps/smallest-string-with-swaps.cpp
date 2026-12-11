class DisjointSet{
    vector<int>parent,rank;
    public:
    DisjointSet(int n){
        parent.resize(n+1);
        rank.resize(n+1,0);
        for(int i=0;i<=n;i++){
            parent[i]=i;
        }
    }

    int findPar(int node){
        if(node==parent[node])return node;
        return parent[node]=findPar(parent[node]);
    }
    void unionByRank(int u,int v){
        int pu=findPar(u);
        int pv=findPar(v);
        if (pu == pv) return;
        if(rank[pu]<rank[pv]){
            parent[pu]=pv;
        }
        else if(rank[pv]<rank[pu]){
            parent[pv]=pu;
        }
        else{
            parent[pv]=pu;
            rank[pu]++;

        }
    }

};

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        DisjointSet d1(s.size());
        for(auto temp:pairs){
            int u=temp[0];
            int v=temp[1];
            d1.unionByRank(u,v);
        }

        unordered_map<int,vector<int>>mpp;

        for(int i=0;i<s.size();i++){
            int root=d1.findPar(i);
            mpp[root].push_back(i);
        }

        for(auto temp:mpp){
            int parent=temp.first;
            string res="";
            for(int i:temp.second){
                res+=s[i];
            }
            sort(res.begin(),res.end());
            int k=0;
            for(int i:temp.second){
                s[i]=res[k];
                k++;
            }
        }

        return s;
    }
};
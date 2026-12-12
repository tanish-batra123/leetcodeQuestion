class DisjointSet {
    vector<int> parent, rank, size;

  public:
    DisjointSet(int n) {
      parent.resize(n + 1);
      rank.resize(n + 1, 0);
      size.resize(n + 1, 1);
      for (int i = 0; i <= n; i++) {
        parent[i] = i;
        size[i] = 1;
      }
    }

    int findPar(int node) {
      if (node == parent[node])
        return node;
      return parent[node] = findPar(parent[node]);
    }
    void unionByRank(int u, int v) {
      int pu = findPar(u);
      int pv = findPar(v);
      if (pu == pv)
        return;
      if (rank[pu] < rank[pv]) {
        parent[pu] = pv;
      } else if (rank[pv] < rank[pu]) {
        parent[pv] = pu;
      } else {
        parent[pv] = pu;
        rank[pu]++;
      }
    }

    void unionBySize(int u, int v) {
      int pu = findPar(u);
      int pv = findPar(v);
      if (pu == pv)
        return;
      if (size[pu] < size[pv]) {
        parent[pu] = pv;
        size[pv] += size[pu];
      } else {
        parent[pv] = pu;
        size[pu] += size[pv];
      }
    }
};

class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
       vector<vector<int>>edges;
        int m = points.size();
     
        for (int i = 0; i < m; i++) {
            for (int j = i + 1; j < m; j++) {
                int x1 = points[i][0];
                int y1 = points[i][1];
                int x2 = points[j][0];
                int y2 = points[j][1];
                int dis = abs(x2 - x1) + abs(y2 - y1);
                edges.push_back({i,j,dis});
            }
        }
        sort(edges.begin(), edges.end(),
             [](vector<int>& a, vector<int>& b) { return a[2] < b[2]; });
        int sum = 0;
        DisjointSet dsu(points.size());
        for (auto temp : edges) {
            int u = temp[0];
            int v = temp[1];
            if (dsu.findPar(u) != dsu.findPar(v)) {
                dsu.unionByRank(u, v);
                sum += temp[2];
            }
        }
        return sum;
    }
};
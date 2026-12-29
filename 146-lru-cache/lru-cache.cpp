class LRUCache {
public:
vector<pair<int,int>>v;
int cap;
    LRUCache(int capacity) {
       
        cap=capacity;
    }
    
    int get(int key) {
        for(int i=0;i<v.size();i++){
            if(v[i].first==key){
                auto it=v[i];
                v.erase(v.begin()+i);
                v.push_back({it.first,it.second});
                return it.second;
            }
            
        }
        return -1;
    }
    
    void put(int key, int value) {
     
     for(int i = 0; i < v.size(); i++) {

            if(v[i].first == key) {
                v.erase(v.begin() + i);
                v.push_back({key, value});
                return;
            }
        }

        if(v.size() == cap) {
            v.erase(v.begin());
        }
         v.push_back({key,value});

        
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
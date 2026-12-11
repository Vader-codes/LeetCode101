class LRUCache {
public:
int cap;
vector<pair<int,int>>cache; // {key, value}
    LRUCache(int capacity) {    
        cap = capacity;
    }
    
    int get(int key) {
        
        for(int i=0; i<cache.size(); i++){

            if(cache[i].first == key){
                int val = cache[i].second;

                // it is recently used move it to the back
                pair<int,int>temp;
                // erase it 
                temp = cache[i];
                cache.erase(cache.begin()+i);
                cache.push_back(temp);
                return val;
            }
        }
        return -1; // did not found
    }
    
    void put(int key, int value) {
        for(int i=0; i<cache.size(); i++){
            if(cache[i].first == key){
               
                // it is recently used move it to the back
                pair<int,int>temp;
                // erase it 
                cache.erase(cache.begin()+i);
                cache.push_back({key, value});
                return;
            }
        }
        // if the size is n delete lru
        if(cache.size() == cap){
            cache.erase(cache.begin());
            cache.push_back({key, value});
        }
        else{
             cache.push_back({key, value});
        }

    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
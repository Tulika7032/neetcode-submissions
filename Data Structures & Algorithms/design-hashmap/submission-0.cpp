class MyHashMap {
public:
    MyHashMap() {
        
    }
    unordered_map<int, int>map1;
    void put(int key, int value) {
        map1[key]=value;
    }
    
    int get(int key) {
        if(map1.find(key)!=map1.end()){
            return map1[key];
        }
        return -1;
    }
    
    void remove(int key) {
        map1.erase(key);
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */
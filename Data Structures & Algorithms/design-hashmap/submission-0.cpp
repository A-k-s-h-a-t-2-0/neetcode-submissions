class MyHashMap {
public:
// basically hashmap is a key value pair
vector<int> storeskey;
vector<int> storesvalue;
    MyHashMap() {
        
    }
    
    void put(int key, int value) {
        int match_found=0;
        for(int i=0;i<storeskey.size();i++){
            if(storeskey[i]==key){
                match_found++;
                storesvalue[i]=value;
            } 
        }
        if(match_found==0){
        storeskey.push_back(key);
        storesvalue.push_back(value);
    }}
    
    int get(int key) {
        for(int i=0;i<storeskey.size();i++){
            if(storeskey[i]==key){
                return storesvalue[i];
            }
        }
        return -1;
    }
    
    void remove(int key) {
        for(int i=0;i<storeskey.size();i++){
            if(storeskey[i]==key){
                storeskey.erase(storeskey.begin()+i);
                storesvalue.erase(storesvalue.begin()+i);
            }
        }
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */
class MyHashSet {
     
public:
vector<int> hashset;
    MyHashSet() {
           
    }
    
    void add(int key) {
        int dup_count=0;
       for(int i : hashset){
         if(key==i) dup_count++;
        }
        if(dup_count==0){hashset.push_back(key);}
       }
    
    
    void remove(int key) {
       int n=hashset.size();
       for(int i=0;i<n;i++){
        if(hashset[i]==key){
            hashset.erase(hashset.begin()+i);
        }
       }
        
    }
    
    bool contains(int key) {
        
        for(int i : hashset){
            if(i==key){return true;} 
        }
        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */
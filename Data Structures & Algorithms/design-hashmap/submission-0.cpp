class MyHashMap {
public:
    struct Hmap
    {
        bool pres = false;
        int value = -1;
    };
    Hmap arr[1000007];
    MyHashMap() {
        
    }
    
    void put(int key, int value) {
        arr[key].pres = true;
        arr[key].value = value;
    }
    
    int get(int key) {
        if(arr[key].pres == true)
            return arr[key].value;
        return -1;
    }
    
    void remove(int key) {
        arr[key].pres = false;
        arr[key].value = -1;
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */
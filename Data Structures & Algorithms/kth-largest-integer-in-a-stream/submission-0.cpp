class KthLargest {
    priority_queue<int,vector<int> ,greater<int>> pq;
    int max_size;
    void make_size_correct()
    {
        while(pq.size()> max_size)
            pq.pop();
    }
public:

    KthLargest(int k, vector<int>& nums) {
        max_size = k;
        for(int a: nums)
            pq.push(a);
        make_size_correct();
    }
    
    int add(int val) {
        pq.push(val);
        make_size_correct();
        return pq.top();
    }
};

class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        map<int, vector<int> > map_set;
        for(int i = 0 ;i<nums.size();i++)
        {
            map_set[nums[i]].push_back(i);
        }
        for(auto it = map_set.begin();it!=map_set.end();it++)
        {
            vector<int> s = it->second;
            int size = s.size();
            if(size >= 2)
            {
               for(int j=1;j<size;j++)
               {
                    if(s[j] - s[j-1] <= k)
                    {
                        return true;
                    }
               }
            }
        }
        return false;
    }
};
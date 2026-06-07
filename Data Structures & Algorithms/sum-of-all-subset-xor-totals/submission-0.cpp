class Solution {
private:
    int solve(vector<int>& nums,int index,int xor_value)
    {
        if(index == nums.size())
            return xor_value;
        int include = solve(nums,index+1,xor_value^nums[index]);
        int exclude = solve(nums,index+1,xor_value);
        return include+exclude;
    }
public:
    int subsetXORSum(vector<int>& nums) {
        return solve(nums,0,0);
    }
};
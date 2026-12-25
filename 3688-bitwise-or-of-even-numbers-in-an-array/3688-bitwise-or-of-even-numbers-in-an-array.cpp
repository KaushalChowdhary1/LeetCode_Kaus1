class Solution {
public:
    int evenNumberBitwiseORs(vector<int>& nums) {
        int x = 0;
        for(int i = 0; i<nums.size(); i++)
        {
        if((nums[i]&1) != 1)
        {
            x |= nums[i];
        }
        }
        return x;
    }
};
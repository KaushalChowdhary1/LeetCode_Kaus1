class Solution {
public:
    int singleNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int number = nums[0];
        int freq = 1;
        for(int i = 1; i<nums.size(); i++)
        {
            if(number != nums[i] && freq == 1)
            {
                return number;
            }
            else if(number == nums[i])
            freq++;
            else if(number != nums[i])
            {
                freq = 1;
                number = nums[i];
            }
        }

        return number;
    }
};
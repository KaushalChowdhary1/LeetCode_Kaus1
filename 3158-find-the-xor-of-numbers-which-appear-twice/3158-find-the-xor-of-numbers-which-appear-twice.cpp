class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
       sort(nums.begin(),nums.end());

        int retu = 0;

        for(int i = 0; i<nums.size(); i++)
        {
            if((i+1<nums.size()) && nums[i] == nums[i+1])
            {
                retu ^= nums[i];
                i++;
            }
        }

        return retu;

    }
};
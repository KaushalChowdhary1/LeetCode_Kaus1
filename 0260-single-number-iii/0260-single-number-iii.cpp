class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        long long xorr = 0;
        for(int i = 0; i<nums.size(); i++)
        xorr ^= nums[i];

        xorr = ((xorr & (xorr-1)) ^ xorr);

        int first = 0, second = 0;
        for(int i = 0; i<nums.size(); i++)
        {
            if((nums[i] & xorr) == xorr)
            first ^= nums[i];
            else
            second ^= nums[i];
        }

        return {first,second};

    }
};
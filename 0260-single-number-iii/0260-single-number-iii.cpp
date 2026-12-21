class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
     sort(nums.begin(),nums.end());

      int x;
      int y;
      int i = 0;
      while(i<nums.size())
      {
        if((i+1)<nums.size() && nums[i] == nums[i+1])
        {
            i++;
        }
        else
        {
            x = y;
            y = nums[i];
        }
        i++;
      } 

      return {x,y};
      
     

    }
};
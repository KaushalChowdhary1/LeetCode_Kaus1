class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        // sort(bulbs.begin(),bulbs.end());
        vector <bool> checker(101,false);
        for(int i = 0; i<bulbs.size(); i++)
        {
            checker[bulbs[i]] = !checker[bulbs[i]];
        }
        vector <int> ans;
        for(int i = 1; i<=100; i++)
        {
            if(checker[i])
            ans.push_back(i);
        }
        // sort(ans.begin(),ans.end());
        return ans;
    }
};
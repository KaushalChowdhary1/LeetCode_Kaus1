class Solution {
public:
    int minDeletion(string s, int k) {
        vector <pair <int,char>> freq;

        sort(s.begin(),s.end());
        int count = 1;
        for(int i = 0; i<s.size()-1; i++)
        {
            if(s[i] == s[i+1])
            {
                count++;
            }
            else
            {
                freq.push_back({count,s[i]});
                count = 1;
            }
        }
                freq.push_back({count,s[s.size()-1]});

       sort(freq.rbegin(),freq.rend());
       int retu = 0;
       for(int i = k; i<freq.size(); i++)
       {
        retu += freq[i].first;
       }

       return retu;

    }
};
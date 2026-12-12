class Solution {
public:
    bool areOccurrencesEqual(string s) {
        sort(s.begin(),s.end());
        int count = 1;
        int curr = 1;
        for(int i = 0; i<s.size()-1; i++)
        {
            if(s[i] == s[i+1])
            {
                count++;
            }
            else break;
        }
        for(int i = 0; i<s.size()-1; i++)
        {
            if(s[i] == s[i+1])
            {
                curr++;
            }
            else
            {
                if(count != curr)
                return false;
                curr = 1;
            }
        }
                if(count != curr)
                return false;

        return true;
    }
};
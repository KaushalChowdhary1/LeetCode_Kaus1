class Solution {
public:
    void bitcount(int n, vector <pair <int,int>>& count)
    {
        int x = n;
        int freq = 0;
        string s = "";
        while(n>1)
        {
            if(n%2 == 1)
            freq++;
            n /= 2;
        }
            if(n%2 == 1)
            freq++;
            
        count.push_back({freq,x});

    }
    vector<int> sortByBits(vector<int>& arr) {
        vector <pair <int,int>> count;

        for(int i = 0; i<arr.size(); i++)
        {
           bitcount(arr[i],count);     
        }
        sort(count.begin(),count.end());
        for(int i = 0; i<arr.size(); i++)
        {
            arr[i] = count[i].second;
        }

        return arr;

    }
};
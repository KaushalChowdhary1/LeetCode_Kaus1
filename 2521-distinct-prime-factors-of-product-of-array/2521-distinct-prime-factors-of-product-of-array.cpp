class Solution {
public:
    int distinctPrimeFactors(vector<int>& nums) {
        int maxi = INT_MIN;
        for(int i : nums)
        {
            maxi = max(i,maxi);
        }
        
        vector <bool> check(maxi+1,true);
        check[0] = false;
        check[1] = false;
        for(int i = 2; i<sqrt(maxi+1); i++)
        {
            if(check[i])
            {
                for(int j = i*i; j<=maxi;j += i)
                check[j] = false;
            }
        }
        vector <pair <int,int> > prime;
        for(int i = 0; i<check.size(); i++)
        {
            if(check[i])
            prime.push_back({i,0});

        }

        check.clear();


        for(int i = 0; i<nums.size(); i++)
        {
            for(int j = 0; j<prime.size(); j++)
            {
                if(prime[j].first> nums[i])
                break;
                if(nums[i] % prime[j].first == 0)
                prime[j].second++;
            }

        }
        int count = 0;
        for(int i = 0; i<prime.size(); i++)
        {
            if(prime[i].second != 0)
            count++;
        }

        return count;
    }
};
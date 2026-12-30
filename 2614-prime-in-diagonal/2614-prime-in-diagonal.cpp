class Solution {
public:
    bool isPrime(int n) {
        if (n == 1)
            return false;
        for (int i = 2; i <= sqrt(n); i++) {
            if (n % i == 0)
                return false;
        }
        return true;
    }
    int diagonalPrime(vector<vector<int>>& nums) {
        int prime = 0;
        for (int i = 0; i < nums.size(); i++) {
            for (int j = 0; j < nums[i].size(); j++) {
                if ((i == j) || (i + j == nums[i].size() - 1)) {
                    if (isPrime(nums[i][j])) {
                        prime = max(nums[i][j], prime);
                    }
                }
            }
        }

        return prime;
    }
};
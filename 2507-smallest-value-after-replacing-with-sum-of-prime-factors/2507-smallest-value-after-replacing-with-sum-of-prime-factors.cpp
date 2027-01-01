class Solution {
public:
    
    int smallestValue(int n) {
        
        int sum = 0;
        int i = 2;
        int temp = n;
         while(i<=n)
        {
          if(n%i == 0)
          {
            sum += i;
            n /= i;
          }  
          else i++;
        }
        
        if(sum == temp || sum == 0)
        return temp;
        return smallestValue(sum);    
    }
};
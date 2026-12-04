class Solution {
  public:
    int largestPrimeFactor(int n) {
        // code here
        int ans = -1;
        
        // checking for 2
        
        while(n%2 == 0){
            if(n%2 ==0) ans = 2;
            n/=2;
        }
        
        // checking for odd number
        
        for(int i=3;i * i <=n;i+=2){
            while( n % i == 0 ){
                ans = i;
                n /= i;
            }
        }
        
        // 
        if(n>1){
            ans = n;
        }
        return ans;
    }
};
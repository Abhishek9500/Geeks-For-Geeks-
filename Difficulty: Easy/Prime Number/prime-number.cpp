class Solution {
  public:
    bool isPrime(int n) {
        // code here
        vector<int>ans;
        if (n==1) return false;
        for(int i= 1 ; i * i <= n ;i++){
            if(n % i ==0){
                ans.push_back(i);
                
                if(i != n/i){
                    ans.push_back(n/i);
                }
            }
        }
        if(ans.size()>2) return false;
        else return true;
    }
};

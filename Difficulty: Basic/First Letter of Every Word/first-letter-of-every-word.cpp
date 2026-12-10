class Solution {
  public:

    string firstAlphabet(string &s) {
        // code here
        int n = s.size();
        
        string ans = "";
        ans+=s[0];
        int i = 0;
        
        while(i<n){
            if(s[i] == ' '){
                i++;
                ans+=s[i];
            }
            i++;
        }
        return ans;
    }
};
class Solution {
  public:
    string removeDuplicates(string& s) {
        // code here.
        
        string ans ="";
        
        ans+=s[0];
        
        int i= 0;
        while(i<s.size()-1){
            if(s[i] != s[i+1]) ans+=s[i+1];
            i++;
        }
        return ans;
    }
};
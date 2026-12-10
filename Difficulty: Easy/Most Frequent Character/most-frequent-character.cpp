class Solution {
  public:
    char maxOccurringChar(string& s) {
        // code here
        int n = s.size();
        int freq[26] = {0};
        
        for(char ch : s){
            freq[ch - 'a']++;
        }
        
        int maxFreq = 0;
        char ans = 'a';
        
        for(int i=0;i<26;i++){
            if(freq[i]>maxFreq){
                maxFreq = freq[i];
                ans = i + 'a';
            }
        }
        
        return ans;
        
    }
};
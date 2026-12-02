class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxlen=0;
        int n=s.length();
        for(int i=0;i<n;i++){
            vector<int> freq(256,0);
            for(int j=i;j<n;j++){
                if(freq[s[j]]==1){
                    break;
                }
                freq[s[j]]++;
                int len=j-i+1;
                maxlen=max(maxlen,len);
            }
        }
        return maxlen;
        
    }
};
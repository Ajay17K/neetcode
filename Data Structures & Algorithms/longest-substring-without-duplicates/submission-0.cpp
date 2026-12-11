class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int i=0;
        int j=0;
        int ans=0;
        int freq[256]={0};
        while(j<n){
            while(freq[s[j]]==1){
                freq[s[i]]--;
                i++;
            }
            freq[s[j]]++;
            ans = max(ans,j-i+1);
            j++;
        }
        return ans;
    }
};

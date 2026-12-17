class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        int left=0;
        int right=0;
        int winLen=0;
        int maxLen=0;
        unordered_map<char,int>mp;

        while(right < n){
            mp[s[right]]++;
            if(mp[s[right]] == 1){
                winLen = right -left +1;
                
            }else{
                while(mp[s[right]] >1){
                    mp[s[left]]--;
                    left++;
                }
                 winLen = right -left +1;
            }
            right++;
            maxLen = max(maxLen,winLen);
        }
        return maxLen;
    }
};
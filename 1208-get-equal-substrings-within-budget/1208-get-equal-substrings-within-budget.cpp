class Solution {
public:
    int equalSubstring(string s, string t, int maxCost) {
        int n = s.size();
        int m = t.size();

        int left=0;
        int right=0;
        
        int winSum=0;
        int winLen=0;
        int maxLen=0;

        while( right < n){
            int diff = abs(s[right] - t[right]);
            winSum += diff;
            if( winSum <= maxCost){
               
                winLen = right -left+1;
            }
            while(winSum > maxCost){
                winSum -= abs(s[left] - t[left]);
                left++;
            }

            maxLen=max(maxLen,winLen);
            right++;
        
        }

        return maxLen;

    }
};
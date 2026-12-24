class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n = fruits.size();
        int winLen = 0;
        int maxLen=0;

        int left=0;
        int right=0;
        

        unordered_map<int,int>mp;


        while(right < n){
            mp[fruits[right]]++;
            

            while(mp.size() > 2){
                mp[fruits[left]]--;
                if(mp[fruits[left]] == 0){
                    mp.erase(fruits[left]);
                }
                left++;
            }
            winLen = right - left + 1;
            maxLen = max(maxLen,winLen);
            right++;

        }
        return maxLen;
    }
    
};
class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n= nums.size();

        int left=0;
        
        int windowSum=0;
        int minLength = INT_MAX;

        for(int right = 0; right<n; right++){
            windowSum += nums[right];
            while ( windowSum >= target){
                int winLen = right -left +1;
                minLength = min (minLength,winLen);
                windowSum -= nums[left];
                left++;
            }
        }
        if(minLength == INT_MAX){
            return 0;
        }else{
            return minLength;
        }
    }
};
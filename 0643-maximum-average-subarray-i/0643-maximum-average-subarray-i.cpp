
class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        int windowSum = 0;

        for(int i = 0; i < k; i++){
            windowSum += nums[i];
        }

        double maxAvg = (double)windowSum / k;

        for(int i = k; i < n; i++){
            windowSum += nums[i];
            windowSum -= nums[i-k];

            double avgSum = (double)windowSum / k;

            maxAvg = max(maxAvg, avgSum);
        }

        return maxAvg;
    }
};

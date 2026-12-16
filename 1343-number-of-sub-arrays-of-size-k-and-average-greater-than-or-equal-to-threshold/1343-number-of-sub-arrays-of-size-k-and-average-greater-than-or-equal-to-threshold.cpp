class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int n = arr.size();
        int windowSum = 0;
        int count = 0;
        


        for(int i=0; i<k; i++){
            windowSum += arr[i];
        }

        double avgSum = (double)windowSum / k;

        if( avgSum >= threshold){
            count++;
        }

        for(int i=k; i<n; i++){
            windowSum += arr[i];
            windowSum -= arr[i-k];
            double avgSum = (double)windowSum / k;

            if( avgSum >= threshold){
            count++;
            }
        }

        return count;
    }
};
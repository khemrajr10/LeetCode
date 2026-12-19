class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
    int n = cardPoints.size();
    int windowSize = n-k;
    int minSum = 0;
    int miniSum = 0;
    int TotalSum = 0;

    for(int i=0; i<n; i++){
        TotalSum += cardPoints[i];
    }

    for(int i=0; i< windowSize; i++){
        minSum += cardPoints[i];
    }
    miniSum = minSum;

    for(int i = windowSize; i<n; i++){
        minSum += cardPoints[i];
        minSum -= cardPoints[i-windowSize];
        miniSum = min(miniSum,minSum);
    }

    return TotalSum - miniSum;


    }
};
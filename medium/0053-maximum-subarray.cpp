// 53. Maximum Subarray
// Difficulty: Medium
// https://leetcode.com/problems/maximum-subarray/
// Runtime: 1 ms | Memory: 71.6 MB

class Solution {
public:
    int maxSubArray(vector<int>& arr) {
        int n=arr.size();
        int maxsum=INT_MIN,sum=0;
        for(int i=0;i<n;i++){
            sum+=arr[i];
            maxsum=max(maxsum,sum);
            if(sum<0) sum=0;
        }
        return maxsum;
    }
};

// 167. Two Sum II - Input Array Is Sorted
// Difficulty: Medium
// https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/
// Runtime: 0 ms | Memory: 25.4 MB

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int start=0,end=numbers.size()-1;
        while(start<end){
            int sum=numbers[start]+numbers[end];
            if(sum==target) return {start+1,end+1};
            else if (sum>target) end--;
            else start++;
        }
        return {};
    }
};

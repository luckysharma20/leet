class Solution {
public:
    vector<int> findDuplicates(vector<int>& arr) {
        vector<int> ans;
        int n=arr.size();
        int m=n+1;
        for (int i=0;i<arr.size();i++){
            arr[(arr[i]%m)-1]+=m;
        }
        for (int i=0;i<arr.size();i++){
            if(arr[i]/m >1) ans.push_back(i+1);
        }
        return ans;
    }
};
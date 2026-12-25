class Solution {
public:
    
    int shipWithinDays(vector<int>& arr, int days) {
        int n=arr.size();
        if(n<days) return -1;
        int start=0,end=0,ans,mid;
        for (int i=0;i<n;i++){
            start=max(start,arr[i]);
            end+=arr[i];
        }
        while(start<=end){
            mid=start+(end-start)/2;
            int weight=0,day=1;
            for (int i=0;i<n;i++){
                weight+=arr[i];
                if(weight>mid){
                    day++;
                    weight=arr[i];
                }
            }
            if(day<=days){
                ans=mid;
                end=mid-1;
            }
            else start=mid+1;
        }
        return ans;
    }
};
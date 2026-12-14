class Solution {
public:
    vector<int> findDuplicates(vector<int>& arr) {
        unordered_map<int,int> freq;
        for (int x:arr) freq[x]++;
        vector<int> counts;
        for (auto& [val,count]:freq){
            if(count>1) counts.push_back(val);
        }
        return counts;
    }
};
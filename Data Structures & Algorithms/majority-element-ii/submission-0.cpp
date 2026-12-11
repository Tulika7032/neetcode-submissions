class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int, int>map1;
        vector<int>ans;
        for(int x:nums){
            map1[x]++;
        }
        int n=nums.size();
        for(auto p:map1){
            if(p.second>n/3){
                ans.push_back(p.first);
            }
        }
        return ans;
    }
};
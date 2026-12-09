class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int, int>map1;
        for(int x: nums){
            map1[x]++;
        }
        for(auto p:map1){
            if(p.second>n/2){
                return p.first;
            }
        }

    }
};
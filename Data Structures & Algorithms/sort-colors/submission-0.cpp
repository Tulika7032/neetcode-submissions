class Solution {
public:
    void sortColors(vector<int>& nums) {
        priority_queue<int, vector<int>, greater<int>>pq;
        unordered_map<int, int>map1;
        for(int x:nums){
            map1[x]++;
        }
        for(auto p:map1){
            for(int i=0;i<p.second;i++){
                pq.push(p.first);
            }
        }
        vector<int>ans;
        while(!pq.empty()){
            int top=pq.top();
            pq.pop();
            ans.push_back(top);
        }
        for(int i=0;i<nums.size();i++){
            nums[i]=ans[i];
        }

    }
};
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        set<int>s;
        for(int x:nums){
            s.insert(x);
        }
        vector<int>ans;
        for(auto p:s){
            ans.push_back(p);
        }
        for(int i=0;i<ans.size();i++){
            nums[i]=ans[i];
        }
        return ans.size();
    }
};
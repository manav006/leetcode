class Solution {
public:
    void calc(vector<int>& nums , vector<vector<int>>&ans , vector<int>&v , vector<bool>& vis){

        if(v.size()==nums.size()){
            ans.push_back(v);
            return;
        }

        for(int i=0;i<nums.size();i++){
            if(vis[i]){
                continue;
            }
        v.push_back(nums[i]);
        vis[i]=true;
        calc(nums, ans , v,vis);
        v.pop_back();
        vis[i]=false;
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>v;
        vector<bool>vis(nums.size(),false);
        calc(nums , ans , v , vis );
        return ans;
    }
};
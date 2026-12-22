class Solution {
public:
    void rec(vector<int>&nums , int &n , vector<int>&v , vector<vector<int>>& ans , vector<bool>&vis){
        if(v.size()==n){
            ans.push_back(v);
            return;
        }

        for(int i=0;i<n;i++){

        if(vis[i]){
            continue;
        }

        if(i > 0 && nums[i] == nums[i-1] && !vis[i-1])
            continue;
        v.push_back(nums[i]);
        vis[i]=true;
        rec(nums,n,v,ans,vis);

        v.pop_back();
        vis[i]= false;
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<int>v;
        vector<vector<int>>ans;
        vector<bool>vis(nums.size(), false);
        int n = nums.size();
        rec(nums , n, v , ans ,vis);
        return ans;
    }
};
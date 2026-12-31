class Solution {
public:
    void calc(vector<int>& nums , vector<bool>&vis, vector<vector<int>>&ans , vector<int>&v ){
        if(v.size()==nums.size()){
            ans.push_back(v);
            return;
        }

        
        for(int i=0;i<nums.size();i++){
            if(vis[i]){
                continue;
            }

            if(i>0 && nums[i]==nums[i-1] && !vis[i-1]){
                continue;
            }
                vis[i]=true;
                v.push_back(nums[i]);
                calc(nums,vis,ans,v);
                v.pop_back();
                vis[i]=false;
            
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        vector<int>v;
        vector<bool>vis(nums.size(),false);
        calc(nums,vis , ans ,v);
        return ans;
    }
};
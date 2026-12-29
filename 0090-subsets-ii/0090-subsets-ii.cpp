class Solution {
public:
    void backtrack(vector<int>&nums , vector<int>&v , vector<vector<int>>& ans , int i){
        
        if(i==nums.size()){
            ans.push_back(v);
            return;
        }
        v.push_back(nums[i]);
        backtrack(nums , v ,ans ,i+1);
        v.pop_back();

        while(i+1<nums.size() && nums[i]==nums[i+1]){
            i++;
        }
        backtrack(nums , v ,ans ,i+1);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        vector<int>v;
        backtrack(nums , v , ans , 0);

        return ans;
    }
};
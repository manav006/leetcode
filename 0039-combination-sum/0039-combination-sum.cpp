class Solution {
public:
    void rec(vector<int>& candidates , int target ,vector<int>& v , int sum , vector<vector<int>>& ans , int idx){
        if(sum>target) return;
        if(sum == target){
            ans.push_back(v);
        }

        for(int i=idx;i<candidates.size();i++){

            v.push_back(candidates[i]);
            sum+=candidates[i];
            
            rec(candidates,target , v , sum,ans ,i);
            sum-=candidates[i];
            v.pop_back();
        }
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int>v;

        rec(candidates , target ,v, 0, ans,0);
        return ans;
    }
};
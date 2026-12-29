class Solution {
public:
    void calc(vector<int>& candidates, int target , vector<vector<int>>& ans , vector<int>&v , int i , int sum){
        
        if(sum == target){
            ans.push_back(v);
        }
        if(sum>target){
            return;
        }

        for(int j=i;j<candidates.size();j++){
            v.push_back(candidates[j]);
            sum+=candidates[j];
            calc(candidates , target , ans , v , j , sum);

            v.pop_back();
            sum -=candidates[j];
        }
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int>v;
        calc(candidates , target , ans , v , 0 , 0);
        return ans;
    }
};
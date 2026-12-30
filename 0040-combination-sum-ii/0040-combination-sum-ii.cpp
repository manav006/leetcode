class Solution {
public:
    void calc(vector<int>& candidates,vector<vector<int>>&ans, vector<int>&v , int target ,int sum , int i){
        
        if(sum==target){
            ans.push_back(v);
            return;
        }
        if(sum>target || i==candidates.size()){
            return;
        }

        v.push_back(candidates[i]);
        sum+=candidates[i];
        calc(candidates , ans , v, target,sum , i+1);
        v.pop_back();
        sum-=candidates[i];
        while(i+1<candidates.size() && candidates[i+1]==candidates[i]){
            i++;
        }
        calc(candidates , ans , v, target,sum , i+1);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<vector<int>>ans;
        vector<int>v;
        calc(candidates,ans , v ,target,0 , 0);

        return ans;
    }
};
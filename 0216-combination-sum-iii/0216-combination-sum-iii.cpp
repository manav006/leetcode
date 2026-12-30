class Solution {
public:
    void calc(int num , int k , vector<vector<int>>& ans , vector<int>&v , int sum , int n){
        if(sum ==n && v.size()==k){
            ans.push_back(v);
            return;
        }

        if(sum>n || v.size()>=k || num>9){
            return;
        }

        sum+=num;
        v.push_back(num);
        calc(num+1, k,ans , v ,sum,n);
        v.pop_back();
        sum-=num;
        calc(num+1, k,ans , v ,sum,n);
        
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>>ans;
        vector<int>v;
        calc(1,k ,ans , v,0,n);
        return ans;
    }
};
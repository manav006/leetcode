class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> vis(101, 0);
        vector<int> ans;

        for(int i = 0; i < bulbs.size(); i++) {
            vis[bulbs[i]] = !vis[bulbs[i]];
        }

        for(int i = 1; i <= 100; i++) {
            if(vis[i] == 1) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};
class Solution {
public:
    int secondHighest(string s) {
        set<int>v;
        for(char c : s){
            if(isdigit(c)){
                v.insert(c-'0');
            }
        }

        
       
        if(v.size()<2){
            return -1;
        }
        return *next(v.rbegin());

    }
};
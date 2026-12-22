class Solution {
public:
    void generate(int n , string s , int open , int close , vector<string>&v){
        if(close > open) return;
        if(open>n) return;
        if(open==n && close==n){
            v.push_back(s);
        }

        generate(n , s+"(" , open+1 , close , v);
        generate(n , s+")" , open, close+1 , v);

    }
    vector<string> generateParenthesis(int n) {
        string s = "";
        int open=0;
        int close=0;
        vector<string>v;
        generate(n , s , open , close , v);

        return v;
    }
};
class Solution {
public:
    void calc(string &s , vector<string>&ans , string &st,int i){
        if(st.size()==s.size()){
            ans.push_back(st);
            return;
        }


        if(!isdigit(s[i])){
        st += char(tolower(s[i]));
        }
        else{
            st+=s[i];
        }


        calc(s,ans,st,i+1);
        st.pop_back();

        
        if(!isdigit(s[i])){
        st += char(toupper(s[i]));
        calc(s,ans,st,i+1);
        st.pop_back();
        }
        
    }
    vector<string> letterCasePermutation(string s) {
        vector<string>ans;
        string st ="";
        calc(s,ans,st,0);
        return ans;
    }
};
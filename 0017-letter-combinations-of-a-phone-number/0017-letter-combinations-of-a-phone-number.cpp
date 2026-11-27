class Solution {
public:
    vector<string>s;
    void convert(string digits){
        for(int i=0;i<digits.length();i++){
            if(digits[i]=='2') s.push_back({"abc"});
            else if(digits[i]=='3') s.push_back({"def"});
            else if(digits[i]=='4') s.push_back({"ghi"});
            else if(digits[i]=='5') s.push_back({"jkl"});
            else if(digits[i]=='6') s.push_back({"mno"});
            else if(digits[i]=='7') s.push_back({"pqrs"});
            else if(digits[i]=='8') s.push_back({"tuv"});
            else s.push_back({"wxyz"});
        }  
    }
    vector<string>ans;
    void solve(string curr,int start,int end,vector<string>&s){
        if(curr.length()==s.size()){
            ans.push_back(curr);
            return;    
        }
            for(int j=end;j<s[start].size();j++){
                curr.push_back(s[start][j]);
                solve(curr,start+1,end,s);
                curr.pop_back();
            }
             
    }
    vector<string> letterCombinations(string digits) {
        convert(digits);
        int start=0;
        int end=0;
        string curr="";
        solve(curr,start,end,s);
        return ans;
    }
};
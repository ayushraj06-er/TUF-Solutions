class Solution {
public:
    void generateCombinations(vector<string>&result,int m,int open,int close,string unprocess){
        if(unprocess.length()==2*m){
            result.push_back(unprocess);
            return ;
        }
        if(open<m){
            generateCombinations(result,m,open+1,close,unprocess+"(");
        }
        if(close<open){
            generateCombinations(result,m,open,close+1,unprocess+")");
        }
    }

    vector<string> generateParenthesis(int n) {
        vector<string>result;
        generateCombinations(result,n,0,0,"");
        return result;
       
    }
};
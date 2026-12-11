class Solution {
public:
   int n;
     int t[501][501];
    int solve(string &s,int i ,int j){
        if(i>j){
            return 0;
        }
        if(s[i]==s[j]){
          return  solve(s,i+1,j-1);
        }
        if(t[i][j] != -1){
            return t[i][j];
        }
        else 
        return t[i][j] =  1+ min(solve(s,i+1,j),solve(s,i,j-1));
    }
    int minInsertions(string s) {
       memset(t,-1,sizeof(t));
        n = s.length();
        return solve(s,0,n-1);
        
    }
};
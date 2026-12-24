class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size();

        vector<vector<bool>>dp(n,vector<bool>(n,false));
        int maxlen = 0;
        int start = -1;
        for(int l= 1;l<=n;l++){
            for(int i = 0;i+l -1 <n;i++){
                int j = i+l-1;

                if(i == j){
                    dp[i][j] = true;
                }else if(i+1 == j && s[i] == s[j]){
                    dp[i][j] = true;
                }else{
                    if(s[i] == s[j] && dp[i+1][j-1]){
                        dp[i][j] = true;
                    }
                }

                if(dp[i][j]){
                    if(j - i+1>maxlen){
                        maxlen =j - i + 1;
                        start = i;
                    }
                }
            }
        }
        return s.substr(start,maxlen);
    }
};

#include <cstring>

class Solution {
public:
    int dp[1001][1001];
    bool checkPalindrome(string &s,int i,int j){
        if(i > j){
            return true;
        }
        if(dp[i][j] != -1)return dp[i][j];
        if(s[i] == s[j]){
            return dp[i][j] = checkPalindrome(s,i+1,j-1);
        }


        return dp[i][j] = false;
    }
    string longestPalindrome(string s) {
        int n = s.length();
        memset(dp,-1,sizeof(dp));
        int start = -1;
        int maxlen = 0;
        for(int i = 0;i<n;i++){
            for(int j = i;j<n;j++){
                if(checkPalindrome(s,i,j)){
                    if( j - i +1 > maxlen){
                        maxlen = j- i+1;
                        start = i;
                    }
                }
            }
        }

        return s.substr(start,maxlen);
    }
};

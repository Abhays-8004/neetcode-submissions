class Solution {
public:
vector<vector<bool>>t;
int n;
    void solve(string s,int i,vector<string>&part,vector<vector<string>>&result){
        if(i == n){
            result.push_back(part);
            return;
        };

        for(int j = i;j<n;j++){
            if(t[i][j]){
                part.push_back(s.substr(i,j-i+1));
                solve(s,j+1,part,result);
                part.pop_back();
            }
        }

        return;
    }
    vector<vector<string>> partition(string s) {
       n = s.size();

       t.assign(n,vector<bool>(n));

       for(int l = 1;l<=n;l++){
        for(int i = 0;i+l-1<n;i++){
            int j = i+l-1;

            if(i == j){
                t[i][j] = true;
            }else if(s[i] == s[j]){
                if(l == 2){
                    t[i][j] = true;
                }else{
                    t[i][j] = t[i+1][j-1];
                }
            }
        }
       }

       vector<vector<string>>result;
       vector<string>part;
       solve(s,0,part,result);

       return result;
    }
};

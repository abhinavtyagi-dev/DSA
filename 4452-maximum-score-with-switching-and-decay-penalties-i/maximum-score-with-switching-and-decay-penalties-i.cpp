class Solution {
public:
long long findcost(vector<vector<int>>& a, vector<vector<int>>& b,vector<int>& c,
        int curr,int prev,int cnt, vector<vector<vector<long long>>>& dp){
            int n=a.size();
            if (curr==n){
                return 0;
            }
            if (dp[curr][prev][cnt]!=-1){
                return dp[curr][prev][cnt];
            }
            long long maxi=LLONG_MIN;
            for (int i=0;i<3;i++){
                if (i==prev){
                    maxi=max(maxi,a[curr][i]-(1LL*c[i]*cnt)+findcost(a,b,c,curr+1,prev,cnt+1,dp));
                }
                else{
                    maxi=max(maxi,a[curr][i]-b[prev][i]+findcost(a,b,c,curr+1,i,1,dp));
                }
            }
            dp[curr][prev][cnt]=maxi;
            return maxi;
        }
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        int n=events.size();
        int maxcost=0;
    
        vector<vector<vector<long long>>> dp(n+1,vector<vector<long long>>(3,vector<long long>(n+1,-1)));
         int cnt=1;
         long long maxscore=LLONG_MIN;
         for (int i=0;i<3;i++){
            maxscore=max(maxscore,events[0][i]+findcost(events,transitionCost,decay,1,i,cnt,dp));
         }
         return maxscore;
    }
};
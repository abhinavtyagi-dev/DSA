class Solution {
public:
    int maxValidSplits(vector<int>& nums) {
        int maxans=0;
        int remove=-1;
        int n=nums.size();
        while (remove<n){
              vector<int>storel(n,-1);
              int gcdl=0;
              for (int i=0;i<n;i++){
                  if (i!=remove){
                    gcdl=gcd(gcdl,nums[i]);
                    storel[i]=gcdl;
                  }
              }
              int ans=0;
              int gcdr=0;
              for (int i=n-1;i>0;i--){
                
                if (i==remove){
                    continue;
                }
                else{
                   gcdr=gcd(gcdr,nums[i]);
                }
                if (storel[i-1]!=-1&&gcdr==storel[i-1]){
                   ans++;
                }
                else if (storel[i-1]==-1&&i>1&&gcdr==storel[i-2]){
                    ans++;
                }
              }
              maxans=max(maxans,ans);

              remove++;
        }
        return maxans;
    }
};
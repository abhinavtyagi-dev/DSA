class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        // ise hmm ek element nikalkr then 3 sum ka concept lga denge 
        sort (nums.begin(),nums.end());
        int n=nums.size();
        vector<vector<int>> ans;
        for (int i=0;i<n;i++){
            if ((i>0)&&(nums[i]==nums[i-1])){
                continue;
            }
            for (int j=i+1;j<n;j++){
                if ((j>i+1)&&(nums[j]==nums[j-1])){
                    continue;
                }
                    int st=j+1,e=n-1;
long long num = (long long)target - ((long long)nums[i] + nums[j]);
                    while (st<e){
                        long long sum=((long long)nums[st]+nums[e]);
                        if (sum==num){
                            if (st>j+1&&e<n-1){
                                if ((nums[st]==nums[st-1])&&(nums[e]==nums[e+1])){
                                    st++;e--;
                               continue;
                                }
                            }
                            ans.push_back({nums[i],nums[j],nums[st],nums[e]});
                            st++;e--;
                        }
                        else if (sum>num){
                            e--;
                        }
                        else{
                            st++;
                        }
                    }
                }
            }
        
        return ans;
    }
};
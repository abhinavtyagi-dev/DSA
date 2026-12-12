class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int flarge=0,slarge=0;
        int n=nums.size();
        for (int i=0;i<n;i++){
               if (abs(nums[i])>flarge){
                    slarge=flarge;
                    flarge=abs(nums[i]);
               }
               else{
                slarge=max(slarge,abs(nums[i]));
               }
        }
        long long ans=1;
        ans=1LL*flarge*slarge;
        if (ans==0){
            return 0;
        }
        return(ans*(1e5));
    }
};
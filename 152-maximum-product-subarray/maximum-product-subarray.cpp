class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxprod=INT_MIN;
        int n=nums.size();
        int prod=1;
        int cntneg=0;
        int secprod=1;
        for (int i=0;i<n;i++){
            if (cntneg==0){
            prod*=nums[i];
            }
            else{
                prod*=nums[i];
                secprod*=nums[i];
            }

            if (cntneg==0){
                maxprod=max(maxprod,prod);
                
            }
            else{
                maxprod=max(maxprod,prod);
                maxprod=max(maxprod,secprod);
            }
                        if(nums[i]<0&&cntneg==0){
               cntneg=1;
            }
            if (prod==0){
                cntneg=0;
                prod=1;
                secprod=1;
            }
        }
        return maxprod;
    }
};
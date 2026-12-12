class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        long long ans=1;
        int s=0,e=nums.size()-1;
        int cnt=0;
        
        while (cnt<2){
            if (abs(nums[s])>abs(nums[e])){
                ans*=abs(nums[s]);
                s++;
               
            }
            else{
                ans*=abs(nums[e]);
                e--;
               
            }
            if (ans==0){
                return 0;
            }
            cnt++;
        }
        
        ans*=1e5;       
        return ans;
    }
};
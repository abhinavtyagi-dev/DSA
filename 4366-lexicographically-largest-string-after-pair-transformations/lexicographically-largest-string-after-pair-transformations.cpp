class Solution {
public:
    vector<string> largestString(vector<int>& nums) {
        vector<string> ans;
        int n=nums.size();
        for (int i=0;i<n;i++){
            string s="";
            int num=nums[i];
            char c=97;
            while (num>1&&c<'z'){
                 if (num%2!=0){
                    s+=c;
                    num-=1;
                 }
                 num=num/2;
                 c+=1;
            }
            for (int i=1;i<=num;i++){
                s+=c;
            }
            reverse(s.begin(),s.end());
            ans.push_back(s);
        }
        return ans;
    }
};
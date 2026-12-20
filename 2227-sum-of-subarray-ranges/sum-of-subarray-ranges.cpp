class Solution {
    vector<int>findnge(vector<int>arr){
        vector<int>ans(arr.size());
        stack<int>st;
        for (int i=arr.size()-1;i>=0;i--){
            while (!st.empty()&&arr[st.top()]<=arr[i]){
                st.pop();
            }
            ans[i]=st.empty()?arr.size():st.top();
            st.push(i);
        }
        return ans;
    }
    vector<int>findpge(vector<int>arr){
        vector<int>ans(arr.size());
        stack<int>st;
        for (int i=0;i<arr.size();i++){
            while (!st.empty()&&arr[st.top()]<arr[i]){
                st.pop();
            }
            ans[i]=st.empty()?-1:st.top();
            st.push(i);
        }
        return ans;
    }
    vector<int>findnse(vector<int>arr){
        vector<int>ans(arr.size());
        stack<int>st;
        for (int i=arr.size()-1;i>=0;i--){
            while (!st.empty()&&arr[st.top()]>=arr[i]){
                st.pop();
            }
            ans[i]=st.empty()?arr.size():st.top();
            st.push(i);
        }
        return ans;
    }
vector<int>findpse(vector<int>arr){
        vector<int>ans(arr.size());
        stack<int>st;
        for (int i=0;i<arr.size();i++){
            while (!st.empty()&&arr[st.top()]>arr[i]){
                st.pop();
            }
            ans[i]=st.empty()?-1:st.top();
            st.push(i);
        }
        return ans;
    }
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum=0;
        vector<int>nge=findnge(nums);
         vector<int>pge=findpge(nums);
          vector<int>nse=findnse(nums);
           vector<int>pse=findpse(nums);
           long long maxsum=0,minsum=0;
           for (int i=0;i<nums.size();i++){
            maxsum+=((i-pge[i])*(nge[i]-i)*1ll)*nums[i];
            minsum+=((i-pse[i])*(nse[i]-i)*1ll)*nums[i];
           }
           sum+=maxsum-minsum;
           return sum;
           
    }
};
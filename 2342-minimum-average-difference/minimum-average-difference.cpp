class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        vector<long long> suml(n,0);
        vector<long long> sumr(n,0);

        long long sum = 0;
        int ans = 0;

        // Prefix sum
        for (int i=0; i<n; i++){
            sum += nums[i];
            suml[i] = sum;
        }

        sum = 0;

        // Suffix sum
        for (int i=n-1; i>=0; i--){
            sum += nums[i];
            sumr[i] = sum;
        }

        long long diff = LLONG_MAX;

        for (int i=0; i<n; i++){
            long long avg1 = suml[i]/(i+1);
            long long avg2 = 0;

            if (i+1<n){
                avg2 = sumr[i+1]/(n-i-1);
            }

            long long currdiff = abs(avg1-avg2);

            if (currdiff < diff){
                ans = i;
                diff = currdiff;
            }
        }

        return ans;
    }
};
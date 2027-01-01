//The API isBadVersion is defined for you.
 bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int st=1,e=n;
        int ans=-1;
        while (st<=e){
 int mid = st + (e - st) / 2;
            if (isBadVersion(mid)){
                ans=mid;
                e=mid-1;
            }
            else {
                st=mid+1;
            }
        }
        return ans;
    }
};
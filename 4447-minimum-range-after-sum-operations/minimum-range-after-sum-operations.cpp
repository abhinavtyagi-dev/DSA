class Solution {
public:
    int minRange(int a, int b, int c) {
        int mini=min(a,b);
        mini=min(mini,c);
        int maxi=max(a,b);
        maxi=max(maxi,c);
        int l=(a+b+c)-(maxi+mini);
        return min((maxi-mini),l);
    }
};
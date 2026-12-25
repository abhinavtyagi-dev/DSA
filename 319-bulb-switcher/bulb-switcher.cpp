class Solution {
public:
    int bulbSwitch(int n) {
        if (n==0){
            return 0;
        }
        // only perfect square on rhenge 
        double ans=pow(n,0.5);
        return (int) ans;
    }
};
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>mpp;
        vector<int>ans;
        for (int i=0;i<bulbs.size();i++){
            mpp[bulbs[i]]++;
        }
        for (auto i:mpp){
            if (i.second%2!=0){
                 ans.push_back(i.first);
            }
        }
        return ans;
    }
};
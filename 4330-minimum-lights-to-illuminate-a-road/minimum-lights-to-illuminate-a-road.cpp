class Solution {
public:
    int minLights(vector<int>& lights) {
     stack<int> st;
     int nextb=-1;
     int n=lights.size();
     for (int i=0;i<n;i++){
              if (lights[i]==0){
                if (i>nextb){
                    st.push(i);
                }
              }
              else{
                int value=min(n - 1, i + lights[i]);
                nextb=max(nextb,value);
                value=max(0, i - lights[i]);
                int lastb=i;
                 lastb=min(value, lastb);
                while (!st.empty()&&st.top()>=lastb){
                    st.pop();
                }
              }
     }
     // now ab jo jo index light up nhi hue hmare vo stack ke he andr hn
     while (!st.empty()){
        lights[st.top()]=-1;
        st.pop();
     }
     int first=-1;
     int ans=0;
     for (int i=0;i<n;i++){
          if (lights[i]==-1){
            if (first!=-1){
                ans+=1;
                if (i<n-1){
                    lights[i+1]=0;
                }
                first=-1;

            }
            else if (first==-1){
                first=0;
            }
          }
          else{
            if (first!=-1){
                ans+=1;
                first=-1;
            }
          }
     }
     if (first!=-1){
        ans+=1;
    
    
     }
     return ans;

    }
};
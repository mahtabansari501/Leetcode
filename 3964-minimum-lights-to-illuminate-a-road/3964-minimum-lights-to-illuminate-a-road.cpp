class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>presum(n+1,0),diff(n+1,0);
        presum[n]=1;
        int cnt=0;
        for(int i=0;i<n;i++){
            if(lights[i]!=0){
                int left=max(0,i-lights[i]);
                int right=min(n-1,i+lights[i]);
                diff[left]+=1;
                diff[right+1]-=1;
            }
        }
        for(int i=0;i<n;i++){
            cnt+=diff[i];
            presum[i]=cnt;
        }
        cnt=0;
        int ans=0;
        for(int i=0;i<=n;i++){
            if(presum[i]==0){
                cnt++;
            }
            else{
                ans+=(cnt/3)+((cnt%3)>0);
                cnt=0;
            }
        }
        return ans;
    }
};

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        vector<int>diff;
        int cnt=1;
        for(int i=1;i<n;i++){
            if(nums[i]==nums[i-1])cnt++;
            diff.push_back(nums[i]-nums[i-1]);
        }
        if(cnt==n)return n;
        int m=diff.size();
        vector<int>pref(m,1),suff(m,1);
        cnt=2;
        for(int i=1;i<m;i++){
            if(diff[i]==diff[i-1]){
                pref[i]+=pref[i-1];
                cnt++;
            }
        }
        if(cnt==n)return n;
        for(int i=m-2;i>=0;i--){
            if(diff[i]==diff[i+1]) suff[i]+=suff[i+1];
        }
        int ans=*max_element(pref.begin(),pref.end())+2;
        for(int i=0;i<n-2;i++){
            int d=nums[i+2]-nums[i];
            if(d%2==0){
                int p=0,q=0;
                int x=d/2;
                if(i>0&&diff[i-1]==x)p=pref[i-1];
                if(i<n-3&&diff[i+2]==x)q=suff[i+2];
                ans=max(ans,3+p+q);
            }
        }

        return ans;
    }
};

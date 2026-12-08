class Solution {
public: 
    using ll=long long;
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        if(n<2)return 0;
        ll presum=0;
        ll postsum=0;
        for(int i=0;i<n;i++){
            postsum+=(1LL*nums[i]);
        }
        int idx=-1,mini=INT_MAX;
        for(int i=0;i<n;i++){
            presum+=(1LL*nums[i]);
            postsum-=(1LL*nums[i]);
            int a=presum/(i+1);
            int b=0;
            if(i<n-1) b=postsum/(n-i-1);
            int diff=abs(a-b);
            if(diff<mini){
                mini=diff;
                idx=i;
            }
        }
        return idx;

    }
};
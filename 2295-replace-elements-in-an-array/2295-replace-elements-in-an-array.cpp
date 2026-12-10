class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        int m=operations.size();
        vector<int>a(1e6+1,-1);
        for(int i=0;i<n;i++){
            a[nums[i]]=i;
        }
        for(int i=0;i<m;i++){
            nums[a[operations[i][0]]]=operations[i][1];
            a[operations[i][1]]=a[operations[i][0]];
            a[operations[i][0]]=-1;
        }
        return nums;
    }
};
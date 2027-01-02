class Solution {
public:
    using ll=long long;
    long long findPermutationDifference(string s, string t) {
        int n=s.size();
        vector<vector<int>>a(26);
        vector<vector<int>>b(26);
        for(int i=0;i<n;i++){
            a[s[i]-'a'].push_back(i);
            b[t[i]-'a'].push_back(i);
        }
        for(int i=0;i<26;i++){
            sort(b[i].begin(),b[i].end());
            sort(a[i].begin(),a[i].end());
        }
        ll sum=0;
        for(int i=0;i<26;i++){
            for(int j=0;j<a[i].size();j++){
                sum+=abs(a[i][j]-b[i][j]);
            }
        }
        return sum;
    }
};
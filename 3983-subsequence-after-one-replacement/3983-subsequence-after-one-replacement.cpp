
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size(),m=t.size();
        if(n>m) return false;
        vector<int> left(n+1,-1),right(n+1,m);
        int j=0;
        for(int i=0;i<n;i++){
            while(j<m && s[i]!=t[j]) j++;
            if(j==m) break;
            left[i+1]=j++;
        }
        if(left[n]!=-1) return true;
        j=m-1;
        for(int i=n-1;i>=0;i--){
            while(j>=0 && s[i]!=t[j]) j--;
            if(j<0) break;
            right[i]=j--;
        }
        for(int i=0;i<n;i++){
            if((i==0||left[i]!=-1)&&(i==n-1||right[i+1]!=m)&&left[i]+1<right[i+1]){
                return true;
            }
        }
        return false;
    }
};

class Solution {
public:
    int secondHighest(string s) {
        vector<int>a;
        vector<int>b(10,0);
        int n=s.size();
        for(int i=0;i<n;i++){
            if(s[i]>='0'&&s[i]<='9'&&b[s[i]-'0']==0){
                a.push_back(s[i]-'0');
                b[s[i]-'0']=1;
            }
        }
        sort(a.begin(),a.end());
        if(a.size()<2)return -1;
        return a[a.size()-2];

    }
};
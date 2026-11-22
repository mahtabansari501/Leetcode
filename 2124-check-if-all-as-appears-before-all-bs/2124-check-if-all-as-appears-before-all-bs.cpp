class Solution {
public:
    bool checkString(string s) {
        int n=s.size();
        int idxa=-1,idxb=-1;
        for(int i=0;i<n;i++){
            if(s[i]=='a')idxa=i;
            else if(s[i]=='b'&&idxb==-1) idxb=i;
        }
        if(idxb==-1)idxb=n;
        return idxa<idxb;
    }
};
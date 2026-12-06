class Solution {
public:
    bool isAnagram(string s, string t) {
        if(t.size()!=s.size()) return false;

        sort(s.begin(),s.end());
        sort(t.begin(),t.end());
        int l,r = 0;
        for(int i=0; i<t.size();i++){
            if(s[l]!=t[r]) return false;
            l++;
            r++;
        }

        return true;
    }
};

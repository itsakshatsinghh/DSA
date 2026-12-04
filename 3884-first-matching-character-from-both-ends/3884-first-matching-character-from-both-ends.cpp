class Solution {
public:
    int firstMatchingIndex(string s) {
        int r = s.size()-1;
        int l = 0;
        while(l<=r){
            if(s[l]==s[r]){
                return l;
            }
            l++, r--;
        }
        return -1;
    }
};
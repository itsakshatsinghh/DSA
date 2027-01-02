class Solution {
public:
    int secondHighest(string s) {
        int f = -1 , sc = -1;
        for(char c : s){
            if(isdigit(c)){
                int dv = c - '0';
                if(dv > f){
                    sc = f;
                    f = dv;
                }else if(dv< f && dv>sc) sc = dv;
            }
        }
        return sc;
    }
};
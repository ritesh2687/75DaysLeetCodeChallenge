class Solution {
public:
    string resultingString(string s) {
        int r=0;
        while(r+1<s.size()){
            if(abs(s[r]-s[r+1])==1 || abs(s[r] - s[r + 1]) == 25){
               s.erase(r,2);
               if (r > 0) r--; 
            }
            else r++;
        }

        return s;
    }
};
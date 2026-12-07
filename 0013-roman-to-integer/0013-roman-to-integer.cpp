class Solution {
public:
    int romanToInt(string s) {
    unordered_map<char, int> val = {
    {'I', 1},
    {'V', 5},
    {'X', 10},
    {'L', 50},
    {'C', 100},
    {'D', 500},
    {'M', 1000}
    };
    int output=0;
    for(int i=0,j=1;j<=s.size();i++,j++){
        if(val[s[i]]>=val[s[j]])
        {
            output+=val[s[i]];
        }
        else {
            output-=val[s[i]];
        }
    } 
    return output;   
    }
};
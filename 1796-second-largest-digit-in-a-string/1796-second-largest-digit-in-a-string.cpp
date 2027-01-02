class Solution {
public:
    int secondHighest(string s) {
        int ans = -1;

        int max = -1;

        for(char c : s){
            if(isdigit(c)){
                int digit = c-'0';
                if(digit > max){
                    ans = max;
                    max = digit;
                }
                else if(digit == max)
                    continue;
                else if(digit > ans){
                    ans = digit;
                }
            }
        }

        return ans;
    }
};
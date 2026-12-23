class Solution {
public:
typedef long long ll;
    long long appealSum(string s) {
        
        int n = s.length();
        ll result = 0;

        vector<int> last(26,-1);

        for(int i = 0; i < n; i++){
            int idx = s[i] - 'a';

            int leftstart = i - last[idx];
            int rightstart = n - i;

            result += 1LL * leftstart * rightstart;

            last[idx] = i;
        }

        return result;
    }
};
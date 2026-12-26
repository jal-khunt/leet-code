class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();

        if(n == 0) return {};

        vector<int> ans;

        sort(bulbs.begin(), bulbs.end());

        int i = 0, j = 0;

        while(j < n){
            if(bulbs[i] == bulbs[j]){
                j++;
            }
            else{
                int cnt = j - i;
                if(cnt & 1) {
                    ans.push_back(bulbs[i]);
                }
                i = j;
            }
        }

        if((j-i)&1){
            ans.push_back(bulbs[i]);
        }

        return ans;
    }
};
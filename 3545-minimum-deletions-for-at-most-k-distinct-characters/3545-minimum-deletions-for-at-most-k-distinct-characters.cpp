class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();

        vector<int> fr(26,0);

        for(char c : s){
            fr[c - 'a']++;
        }


        sort(fr.begin(), fr.end());
        
        int ans = 0;

        for(int i = 0; i < k; i++){
            if(fr[25-i] != 0)
                ans += fr[25-i];
            else
                return 0;
        }

        return n - ans;
    }
};
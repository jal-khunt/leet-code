class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        int q = bookings.size();

        vector<int> ans(n,0);

        for(int i = 0; i < q; i++){
            int l = bookings[i][0] - 1;
            int r = bookings[i][1] - 1;
            int x = bookings[i][2];

            ans[l] += x;
            if(r+1 < n)
                ans[r+1] -= x;
            
        }

        int sum = 0;

        for(int i = 0; i < n; i++){
            sum += ans[i];
            ans[i] = sum;
        }

        return ans;
    }
};
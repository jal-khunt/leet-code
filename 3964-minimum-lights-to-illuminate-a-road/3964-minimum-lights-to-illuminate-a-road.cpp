class Solution {
public:

    void markVisible(vector<int>& visible, int idx, int power, int n){
        int l = max(0, idx-power);
        int r = min(n-1, idx+power);

        visible[l] += 1;
        if(r+1 < n)
            visible[r+1] -= 1;
    }

    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> visible(n,false);

        for(int i = 0; i < n; i++){
            if(lights[i] != 0){
                markVisible(visible, i, lights[i], n);
            }
        }

        int sum = 0;

        for(int i = 0; i < n; i++){
            sum += visible[i];
            visible[i] = sum;
        }

        int ans = 0;

        for(int i = 0; i < n;){
            if(visible[i] == false){
                visible[i] = true;
                if(i+1 < n) visible[i+1] = true;
                ans++;
                if(i+2 < n) visible[i+2] = true;
                i = i+3;
            }
            else{
                i++;
            }
        }
        return ans;
    }
};
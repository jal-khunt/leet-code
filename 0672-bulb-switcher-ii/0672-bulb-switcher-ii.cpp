class Solution {
public:
    int flipLights(int n, int p) {
        n = min(n,3);

        if(p == 0)
            return 1;

        if(p == 1){
            int arr[] = {2,3,4};
            return arr[n-1];
        }

        if(p == 2){
            int arr[] = {2,4,7};
            return arr[n-1];
        }

        int arr[] = {2,4,8};
        return arr[n-1];
    }
};
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int k = 0;

        if(n < 2)   return n;

        // 1 1 2

        for(int i = 1; i < n; i++){
            if(nums[i] != nums[k]){
                k++;
                swap(nums[k], nums[i]);
            }
        }

        return k+1;
    }
};
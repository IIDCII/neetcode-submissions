class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> prep(n+1,1);
        vector<int> sufp(n+1,1);
        for (int i = 0; i < n; ++i){
            prep[i+1] = prep[i] * nums[i];
        }
        for (int i = n-1; i > -1; --i){
            sufp[i] = sufp[i+1] * nums[i];
        }

        // left prefix * right suffix to get the value
        for (int i = 0; i < n; ++i){
            nums[i] = prep[i] * sufp[i+1];
        }

        return nums;
    }
};

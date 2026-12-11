class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int leftProduct = 1;
        vector<int> result(nums.size(), 1);
        for(int i=0; i<nums.size(); i++){
            result[i] = leftProduct;
            leftProduct = leftProduct * nums[i];
        }
        int rightProduct= 1;
        for(int i=nums.size()-1; i>=0; i--){
            result[i] = result[i] * rightProduct;
            rightProduct = rightProduct * nums[i];
        }
        return result;
    }
};
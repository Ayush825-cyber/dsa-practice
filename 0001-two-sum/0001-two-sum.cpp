class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mp;
        for(int i=0; i<nums.size(); i++){
            int needed = target-nums[i];
            if(mp.count(needed)){
                return {mp[needed],i};
            }
            mp[nums[i]]=i;
        }
        return {};
    }
};


// class Solution {
// public:
//     vector<int> twoSum(vector<int>& nums, int target) {
//         for(int i=0; i<nums.size(); i++){
//             for(int j=i+1; j<nums.size(); j++){
//                 if(nums[i]+nums[j]==target){
//                     return {i,j};
//                 }
//             }
//         }
//         return {};
//     }
// };


// class Solution {
// public:
//     vector<int> twoSum(vector<int>& nums, int target) {
//         int st=0, end=nums.size()-1;
//         int current_sum=0;
//         vector<int> ans;
//         while(st<end){
//             current_sum=nums[st]+nums[end];
//             if(current_sum==target){
//                 ans.push_back(st);
//                 ans.push_back(end);
//                 return ans;
//             }
//             else if(current_sum>target){
//                 end--;
//             }
//             else{
//                 st++;
//             }
//         }
//         return ans;
//     }
// };
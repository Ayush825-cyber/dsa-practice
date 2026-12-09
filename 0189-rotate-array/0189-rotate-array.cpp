// class Solution {
// public:
//     void rotate(vector<int>& nums, int k) {
//         if (nums.empty()) return;
//         for(int i=1; i<=k; i++){
//             int last = nums.size()-1;
//             nums.insert(nums.begin(),nums[last]);
//             // nums.erase(nums.end(),nums[last]);
//             // nums.erase(nums.begin() + last);
//             nums.pop_back();
//         }
//     }
// };



// Vector me aage insert karne par saare elements ek step khisakne padte hain, yaani har rotation O(n) hai. Total O(n·k) hua
// 1 2 3 4 5 6 7
// 7 6 5 4 3 2 1
// 5 6 7|1 2 3 4
class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        if (n == 0) return;
        k %= n;                                   // k > n ho to extra rotations hata do
        reverse(nums.begin(), nums.end());        // poora reverse
        reverse(nums.begin(), nums.begin() + k);  // pehle k elements wapas seedhe
        reverse(nums.begin() + k, nums.end());    // baaki wapas seedhe
    }
};
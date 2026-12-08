class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> freq;
        for(int num : nums){
            freq[num]++;
        }
        for(const auto& entry : freq){
            if(entry.second > nums.size()/2){
                return entry.first;
            }
        }
        return -1;
    }
};

// & means entry refers to the pair inside freq instead of making a copy.
// const means we won’t change that pair inside the loop.
// entry.first is the key—the number
// entry.second is the value—that number’s count
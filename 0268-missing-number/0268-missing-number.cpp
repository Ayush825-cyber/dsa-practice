class Solution {
public:
    int missingNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        unordered_set<int> seen;
        for(int num : nums){
            seen.insert(num);
        }
        for(int k=0; k<=nums.size(); k++){
            if(seen.find(k) == seen.end()){
                return k;
            }
        }
        return -1;
    }
    
};


// If 2 is absent, find returns seen.end(), a special iterator meaning “not found.”
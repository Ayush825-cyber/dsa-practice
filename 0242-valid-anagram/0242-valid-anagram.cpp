class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<int, int> freq;
        for(char c : s){
            freq[c]++;
        }
        for(char c : t){
            freq[c]--;
        }
        for(auto x : freq){
            if(x.second!=0){
                return false;
            }
        }
        return true;
    }
};



// f freq is an unordered_map (or map), each loop item x is a key–value pair:
// - x.first is the key
// - x.second is the value
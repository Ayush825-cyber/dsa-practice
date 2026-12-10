class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;

        for (int num : nums) {
            freq[num]++;
        }

        vector<pair<int, int>> items;
        for (const auto& entry : freq) {
            items.push_back({entry.first, entry.second});
        }

        sort(items.begin(), items.end(),
             [](const auto& a, const auto& b) {
                 return a.second > b.second;
             });

        vector<int> result;
        for (int i = 0; i < k; i++) {
            result.push_back(items[i].first);
        }

        return result;
    }
};
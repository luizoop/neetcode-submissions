class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        freq.reserve(nums.size());

        for (int n : nums) {
            freq[n]++;
        }

        // size() + 1 buckets because max possible frequency is nums.size()
        vector<vector<int>> values(nums.size() + 1);
        for (const auto& [key, count] : freq) {
            values[count].push_back(key);
        }

        vector<int> res;
        res.reserve(k);

        for (auto it = values.rbegin(); it != values.rend() && res.size() < k; ++it) {
            auto start = it->data();
            auto end = start + it->size();

            for (auto ix = start; ix != end && res.size() < k; ++ix) {
                res.push_back(*ix);
            }
        }

        return res;
    }
};
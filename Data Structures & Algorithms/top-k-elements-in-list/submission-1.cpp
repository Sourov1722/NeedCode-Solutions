class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        map<int, int> m;

        // Step 1: Count frequency
        for (int num : nums) {
            m[num]++;
        }

        // Step 2: Store number and frequency
        vector<pair<int, int>> p;

        for (auto it : m) {
            p.push_back({it.first, it.second});
        }

        // Step 3: Sort by frequency (descending)
        sort(p.begin(), p.end(),
            [](pair<int, int> a, pair<int, int> b) {
                return a.second > b.second;
            });

        // Step 4: Take first k elements
        vector<int> ans;

        for (int i = 0; i < k; i++) {
            ans.push_back(p[i].first);
        }

        return ans;
    }
};
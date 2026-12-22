class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;

        for (char ch : s) {
            mp[ch]++;
        }

        if (mp.size() <= k) return 0;

        vector<int> freq;

        for (auto x : mp) {
            freq.push_back(x.second);
        }

        sort(freq.begin(), freq.end());

        int ans = 0;

        while (mp.size() - k > 0) {
            ans += freq[0];
            freq.erase(freq.begin());
            mp.erase(mp.begin());
        }

        return ans;
    }
};
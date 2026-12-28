class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        // mark
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int L = max(0, i - lights[i]);
                int R = min(n - 1, i + lights[i]);

                diff[L]++;
                if (R + 1 < n)
                    diff[R + 1]--;
            }
        }

        vector<int> visible(n, 0);

        int curr = 0;
        for (int i = 0; i < n; i++) {
            curr += diff[i];
            visible[i] = (curr > 0);
        }
        int ans = 0;
        int i = 0;
        while (i < n) {
            if (visible[i]) {
                i++;
                continue;
            }
            int len = 0;
            while (i < n && !visible[i]) {
                len++;
                i++;
            }
            ans += (len + 2) / 3;
        }
        return ans;
    }
};
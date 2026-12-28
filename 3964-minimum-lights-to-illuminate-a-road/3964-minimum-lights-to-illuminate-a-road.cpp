class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, lights[i] + i);
                diff[l] += 1;
                if (r + 1 < n)
                    diff[r + 1] -= 1;
            }
        }

        int curr = 0, ans = 0;
        for (int i = 0; i < n; i++) {
            curr += diff[i];
            if (curr == 0) {
                ans++;
                int R = min(n - 1, i + 2);
                curr++;
                if (R + 1 < n) {
                    diff[R + 1] -= 1;
                }
            }
        }
        return ans;
    }
};
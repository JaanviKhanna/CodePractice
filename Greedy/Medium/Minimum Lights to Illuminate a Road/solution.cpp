class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size(), ans = 0;
        vector<int> d(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                d[max(0, i - lights[i])]++;
                d[min(n, i + lights[i] + 1)]--;
            }
        }

        int active = 0;
        vector<bool> vis(n);

        for (int i = 0; i < n; i++) {
            active += d[i];
            vis[i] = (active > 0);
        }

        for (int i = 0; i < n;) {
            if (vis[i]) {
                i++;
            } else {
                ans++;
                i += 3;
            }
        }

        return ans;
    }
};
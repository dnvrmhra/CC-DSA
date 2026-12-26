class Solution {
public:
    int maxNumberOfFamilies(int n, vector<vector<int>>& reservedSeats) {
        unordered_map<int, int> mp;

        for (const auto& s : reservedSeats)
            if (s[1] >= 2 && s[1] <= 9)
                mp[s[0]] |= 1 << (s[1] - 2);

        int ans = 2 * (n - mp.size());

        for (const auto& [row, mask] : mp) {
            bool l = !(mask & 15);
            bool m = !(mask & 60);
            bool r = !(mask & 240);

            ans += (l && r) ? 2 : (l || m || r);
        }

        return ans;
    }
};
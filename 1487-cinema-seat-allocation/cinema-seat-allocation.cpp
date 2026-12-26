class Solution {
public:
    int maxNumberOfFamilies(int n, vector<vector<int>>& reservedSeats) {
        unordered_map<int, int> seats;

        for (auto& seat : reservedSeats) {
            int row = seat[0];
            int col = seat[1];

            if (col >= 2 && col <= 9) {
                seats[row] |= (1 << (col - 2));
            }
        }

        int ans = 2 * (n - seats.size());

        for (auto& [row, mask] : seats) {
            bool left = !(mask & 15);
            bool middle = !(mask & 60);
            bool right = !(mask & 240);

            if (left || middle || right) {
                ans++;
            }

            if (left && right) {
                ans++;
            }
        }

        return ans;
    }
};
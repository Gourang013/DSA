class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> ans(n, 0);

        for (vector<int> b : bookings) {
            int first = b[0];
            int last = b[1];
            int seats = b[2];

            ans[first - 1] += seats;
            if (last < n) {
                ans[last] -= seats;
            }
        }

        for (int i = 1; i < n; i++) {
            ans[i] += ans[i - 1];
        }

        return ans;
    }
};
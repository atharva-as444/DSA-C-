class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int n = candies.size();
        vector<bool> result(n, false);

        for (int i = 0; i < n; i++) {
            int check = candies[i] + extraCandies;
            bool test = true;
            for (int j = 0; j < n; j++) {
                if (check < candies[j]) { test = false; break; }
            }
            if (test) result[i] = true;
        }
        return result;
    }
};   
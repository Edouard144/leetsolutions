class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        vector<long long> factorCount(n + 1, 0);
        for (auto& item : items) {
            factorCount[item[0]]++;
        }

        vector<long long> gain(n + 1, 0);

        for (int f = 1; f <= n; f++) {
            if (factorCount[f] == 0) continue;

            long long divisibleCount = 0;
            for (int multiple = f; multiple <= n; multiple += f) {
                divisibleCount += factorCount[multiple];
            }

            gain[f] = divisibleCount - 1;
        }

        sort(items.begin(), items.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[1] < b[1];
        });

        long long cheapest = items[0][1];
        long long money = budget;
        long long totalCopies = 0;

        for (auto& item : items) {
            long long price = item[1];

            if (price >= 2 * cheapest) break;
            if (money < price) break;

            long long boosted = gain[item[0]];
            if (boosted <= 0) continue;

            long long take = min(boosted, money / price);

            totalCopies += 2 * take;
            money -= take * price;
        }

        totalCopies += money / cheapest;

        return (int)totalCopies;
    }
};
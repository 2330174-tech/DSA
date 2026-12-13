
class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells,
                                vector<int>& potions,
                                long long success) {

        sort(potions.begin(), potions.end());

        int n = spells.size();
        int m = potions.size();

        vector<int> ans;

        for (int i = 0; i < n; i++) {

            long long minPotion =
                (success + spells[i] - 1) / spells[i];

            int low = 0;
            int high = m;

            while (low < high) {

                int mid = low + (high - low) / 2;

                if (potions[mid] >= minPotion) {
                    high = mid;
                }
                else {
                    low = mid + 1;
                }
            }

            ans.push_back(m - low);
        }

        return ans;
    }
};

class Solution {
public:
    int flipLights(int n, int presses) {
        vector<int> initial(n, 1);
        set<vector<int>> result;

        for(int mask = 0; mask < 16; mask++) {

            int count = __builtin_popcount(mask);

            // Check whether exactly 'presses' presses are possible
            if(count > presses || (presses - count) % 2 != 0) {
                continue;
            }

            vector<int> bulbs = initial;

            // Button 1: Flip all bulbs
            if(mask & 1) {
                for(int i = 0; i < n; i++) {
                    bulbs[i] = !bulbs[i];
                }
            }

            // Button 2: Flip even-labelled bulbs
            if(mask & 2) {
                for(int i = 1; i < n; i += 2) {
                    bulbs[i] = !bulbs[i];
                }
            }

            // Button 3: Flip odd-labelled bulbs
            if(mask & 4) {
                for(int i = 0; i < n; i += 2) {
                    bulbs[i] = !bulbs[i];
                }
            }

            // Button 4: Flip bulbs at positions 1, 4, 7...
            if(mask & 8) {
                for(int i = 0; i < n; i += 3) {
                    bulbs[i] = !bulbs[i];
                }
            }

            result.insert(bulbs);
        }

        return result.size();
    }
};
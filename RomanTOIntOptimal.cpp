#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int romanToInt(string s) {
        unordered_map<char, int> val = {
            {'I',1}, {'V',5}, {'X',10}, {'L',50},
            {'C',100}, {'D',500}, {'M',1000}
        };

        int ans = 0;
        for (int i = 0; i < s.size(); i++) {
            // If current symbol is smaller than next → subtract
            if (i+1 < s.size() && val[s[i]] < val[s[i+1]]) {
                ans -= val[s[i]];
            } else {
                ans += val[s[i]];
            }
        }
        return ans;
    }
};

int main() {
    Solution sol;
    cout << sol.romanToInt("III") << endl;      // 3
    cout << sol.romanToInt("LVIII") << endl;    // 58
    cout << sol.romanToInt("MCMXCIV") << endl;  // 1994
}

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> freq;

        // Step 1: Count frequency of each character
        for (char c : s) {
            freq[c]++;
        }

        // Step 2: Create buckets where index = frequency
        int n = s.size();
        vector<vector<char>> bucket(n + 1);

        for (auto &it : freq) {
            bucket[it.second].push_back(it.first);
        }

        // Step 3: Build result from high freq to low
        string result = "";
        for (int i = n; i > 0; i--) {
            for (char c : bucket[i]) {
                result.append(i, c); // repeat character i times
            }
        }

        return result;
    }
};

int main() {
    Solution sol;
    string s = "tree";
    cout << sol.frequencySort(s) << endl;  // Output: "eetr" or "eert"
    return 0;
}

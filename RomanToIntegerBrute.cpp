#include <bits/stdc++.h>
using namespace std;

int romanToInt(string s) {
    int n = s.size();
    int result = 0;

    for (int i = 0; i < n; i++) {
        // Check for 2-character special cases
        if (i + 1 < n) {
            string two = s.substr(i, 2);
            if (two == "IV") { result += 4; i++; continue; }
            if (two == "IX") { result += 9; i++; continue; }
            if (two == "XL") { result += 40; i++; continue; }
            if (two == "XC") { result += 90; i++; continue; }
            if (two == "CD") { result += 400; i++; continue; }
            if (two == "CM") { result += 900; i++; continue; }
        }

        // Otherwise handle single characters
        if (s[i] == 'I') result += 1;
        else if (s[i] == 'V') result += 5;
        else if (s[i] == 'X') result += 10;
        else if (s[i] == 'L') result += 50;
        else if (s[i] == 'C') result += 100;
        else if (s[i] == 'D') result += 500;
        else if (s[i] == 'M') result += 1000;
    }

    return result;
}

int main() {
    string s = "V"; // 1994
    cout << romanToInt(s) << endl;
    return 0;
}
// Roman numerals only allow subtraction in specific cases:

// I can be placed before V (5) and X (10) → 4 = IV, 9 = IX

// X can be placed before L (50) and C (100) → 40 = XL, 90 = XC

// C can be placed before D (500) and M (1000) → 400 = CD, 900 = CM
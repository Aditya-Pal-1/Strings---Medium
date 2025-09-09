#include<bits/stdc++.h>
using namespace std;
int main(){
    string s = "aabcb";
    int sum = 0;
    int n = s.size();
    for(int i =0; i<n; i++){
        vector<int> freq(26,0);
        for(int j = i; j<n; j++){
            freq[s[j]-'a']++;
            int maxi = 0, mini = INT_MAX;
            for (int f : freq) {
                if (f > 0) {
                    maxi = max(maxi, f);
                    mini = min(mini, f);
                }
            }
            sum += (maxi - mini);
        }
    }
    cout<<sum;
}
#include<bits/stdc++.h>
using namespace std;
int main(){
    string s = "abbacb";
    int n = s.size();
    int maxLen = 0;
    string ans = "";
    for(int i = 0; i<n; i++){
        // for odd length
        int l = i; int r = i;
        while(l >= 0 && r<n && s[l]==s[r]){
            if(r-l+1 > maxLen){
                maxLen = r-l+1;
                ans = s.substr(l,r-l+1);
            }
            l--;
            r++;
        }
        // even length
        l = i,r = i+1;
        while(l>=0 && r<n && s[l] == s[r]){
            if(r-l+1 > maxLen){
                maxLen = r-l+1;
                ans = s.substr(l, r-l+1);
            }
            l--;
            r++;
        }
    }
    cout<<ans;
}
// TC 0(n2)
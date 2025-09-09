#include<bits/stdc++.h>
using namespace std;
int main(){
   string s = "(1+(2*3)+((8)/4))+1";
   int n = s.size();
   int ans = INT_MIN;
   int cnt = 0;
   for(int  i = 0;i<n; i++){
        if(s[i] == '('){
            cnt++;
            ans = max(ans, cnt);
        }
        else if(s[i] == ')'){
            cnt--;
        }
   }
   cout<<ans;
}
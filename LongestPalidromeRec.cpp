#include<bits/stdc++.h>
using namespace std;
bool solve(string s, int i , int j){
    if(i>=j){
        return true;
    }
    if(s[i] == s[j]){
        return solve(s, i+1, j-1);
    }
    return false;
}
int main(){
    string s = "abbaabc";
    int n = s.size();
    int sp = 0; 
    int maxLen = 0;
    for(int i = 0;i<n; i++){
        for(int j = i; j<n; j++){
            if(solve(s,i,j)){
                if(j-i+1 > maxLen){
                    maxLen = j-i+1;
                    sp = i;
                }
            }
        }
    }
    cout<<s.substr(sp,maxLen);
}
#include<bits/stdc++.h>
using namespace std;
bool isPalidrome(string s, int i , int j ){
    int left = i;
    int right = j;
    while(left<right){
        if(s[left]!= s[right]){
            return false;
        }
        left++;
        right--;
    }
    return true;
}
int main(){
    string s = "abbacb";
    int n = s.size();
    string res ="";
    int maxlen = 1;
    for(int i =0; i<n; i++){
        for(int j = i+1; j<n; j++){
            if(isPalidrome(s,i,j)){
                res = s.substr(i,j-i+1);
                cout<<res<<endl;
                if(j-i+1 > maxlen){
                    maxlen = j-i+1;
                    res = s.substr(i,maxlen);
                }
            }
        }
    }
    cout<<endl;
    cout<<res;
}
// TC 0(n3);
#include<bits/stdc++.h>
using namespace std;
int main(){
    string s = "adityAa";
    unordered_map<char, int>mp;
    for(auto it : s){
        mp[it]++;
    }
    vector<pair<int,char>>arr;
    for(auto it : mp){
        arr.push_back({it.second, it.first});
    }
    sort(arr.rbegin(),arr.rend());
    string res ;
    for(auto it : arr){
        res.append(it.first,it.second);
    }
    cout<<res;
}
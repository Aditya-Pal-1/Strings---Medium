#include<bits/stdc++.h>
using namespace std;
int main(){
    string s = "adityAa";
    priority_queue<pair<char,int>>pq;
    unordered_map<char, int> mp;

    for(auto it : s){
        mp[it]++;        
    }
    for(auto it : mp){
        pq.push({it.second,it.first});
    }
    string res;
    while(!pq.empty()){
        auto ch = pq.top();
        pq.pop();
        res.append(ch.first,ch.second);
    }
    cout<<res;
}
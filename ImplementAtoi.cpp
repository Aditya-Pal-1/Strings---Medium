#include<bits/stdc++.h>
using namespace std;
// bool isSpace(char c) {
//     return (c == ' ' || c == '\t' || c == '\n' ||
//             c == '\v' || c == '\f' || c == '\r');
// }
// bool isDigit(char c) {
//     return (c >= '0' && c <= '9'); // manual check
// }

int main(){
    string s = "   12344";
    int n = s.size();
    int i = 0; 
    while( i< n && isspace(static_cast<unsigned char>(s[i]))) i++;
    int sign = 1;
    if(i<n && (s[i] == '+' || s[i]=='-')){
        if(s[i] == '-'){
            sign = -1;
        }
        i++;
    }
    long long res = 0;
    while(i<n && isdigit(static_cast<unsigned char>(s[i]))){
        int digit = s[i] - '0';
        if(sign == 1){
            if(res > INT_MAX/10 || res== INT_MAX/10 && digit > 7){
                return INT_MAX;
            } 
        }
        else{
            if(res > INT_MAX/10 || res== INT_MAX/10 && digit > 8){
                cout<<INT_MIN;
                return INT_MIN;
            }
        }
        res = res*10 + digit; 
        i++;
    }
    cout<< static_cast<int>(res*sign);
}
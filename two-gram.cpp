#include <iostream>
#include <string>
using namespace std;
void solve(string s, int n){
    for (int i = 0; i < n -1; i++){
        int best = 0;
        string b_sub;
        int curr = 0;
        string substring = string(1, s[i]) + s[i+1];
        auto pos = s.find(substring, 0);
        while(pos != string::npos){
            pos = s.find(substring, pos+2);
            curr++;
        }
        if (curr > best){
            best = curr;
            curr = 0;
            b_sub = substring;
        }
    }
}
int main(){
    int n; cin >> n;
    string s; cin >> s;
    solve(s, n);
}
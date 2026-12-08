#include <iostream>
#include <string>
#include <algorithm>
#include <map>
using namespace std;

int main(){
    int n; cin >> n;
    string s; cin >> s;
    map<string, int> freq;
    int best = 0;
    string best_pair = "";
    for (int i = 0; i <= n-2; i++){
        string sub = s.substr(i, 2);
        freq[sub]++;
        if (freq[sub] > best){
            best = freq[sub];
            best_pair = sub;
        }
    }
    cout << best_pair << "\n";
}
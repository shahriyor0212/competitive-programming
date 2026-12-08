#include <iostream>
#include <vector>

using namespace std;

int main(){
    int s, n; cin >> s >> n;
    bool good = true;
    vector<pair<int, int>> dragons(n);
    for (int i = 0; i < n; i++){
       cin >> dragons[i].first >> dragons[i].second;
    }
    sort(begin(dragons), end(dragons));
    for (int i = 0; i < n; i++){
        if (dragons[i].first < s){
            s += dragons[i].second;
        }else{
            good = false;
            break;
        }
    }
    if (good){
        cout << "YES" << "\n";
    }else{
        cout << "NO\n";
    }
}
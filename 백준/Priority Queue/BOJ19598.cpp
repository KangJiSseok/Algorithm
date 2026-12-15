#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


int N;
vector<pair<int, int>> arr;

bool compare(const pair<int, int> &a, const pair<int, int> &b){
    if(a.first == b.first) return a.second < b.second;
    return a.first < b.first;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;
    for(int i = 0; i < N; i++){
        int a, b;
        cin >> a >> b;
        arr.push_back({a, 1});
        arr.push_back({b, -1});
    }

    sort(arr.begin(), arr.end(), compare);

    int MAX = -1;
    int cnt = 0;
    for(auto[a, b] : arr){
        cnt += b;

        MAX = max(MAX, cnt);
    }

    cout << MAX;

}

/**
 * 
 *      5       10      20
 *      1       -1
 *               1      -1
 * 
 * 
 * 
 *      0       5       10      15      30      40
 *      1       1       -1      1       -1      -1
 */
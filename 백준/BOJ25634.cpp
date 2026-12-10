#include <iostream>
#include <vector>
#include <algorithm>


using namespace std;

int N;

int arr[200001];
int light[200001];
int dp[200001];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N;
    for(int i = 1; i<= N; i++){
        int a;
        cin >> a;
        arr[i] = a;
    }

    for(int i = 1; i<= N; i++){
        int a;
        cin >> a;
        light[i] = a;
    }


    int MAX = -1e9;
    int answer = 0;
    for(int i = 1; i <= N; i++){
        if(light[i] == 1){
            answer += arr[i];   //켜져있는 모든 합
            dp[i] = max(dp[i - 1] - arr[i], -arr[i]);   //이번전구까지 끄기 or 새로 시작
        }else{
            dp[i] = max(dp[i - 1] + arr[i], arr[i]);    //
        }

        // cout << dp[i] << " ";
    }
    // cout << "\n";

    for(int i = 1; i <= N; i++){
        MAX = max(MAX, dp[i]);
    }

    cout << answer + MAX;
    
}
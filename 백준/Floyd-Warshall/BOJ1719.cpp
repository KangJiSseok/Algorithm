#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int N, M;

int arr[201][201];
int result[201][201];  

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;

    fill(&arr[0][0], &arr[0][0] + 201 * 201, 1e9);

    for(int i = 1; i <= M; i++){
        int u, v, c;
        cin >> u >> v >> c;
        arr[u][v] = c;
        arr[v][u] = c;
        result[u][v] = v;
        result[v][u] = u;
    }

    for(int i = 1; i <= N; i++){
        arr[i][i] = 0;
    }

    for(int i = 1; i <= N; i++){
        for(int u = 1; u <= N; u++){
            for(int v = 1; v <= N; v++){
                if(arr[u][i] + arr[i][v] < arr[u][v]){
                    arr[u][v] = arr[u][i] + arr[i][v];
                    result[u][v] = result[u][i];
                }
            }
        }
    }

    for(int i = 1; i <= N; i++){
        for(int j = 1; j <= N; j++){
            if(i == j) cout << '-';
            else cout << result[i][j];
            cout << " ";
        }
        cout << "\n";
    }
}
#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>


using namespace std;

struct Edge{
    int v, cost;
};

struct Compare{

    bool operator()(const Edge& a, const Edge &b){
        return a.cost > b.cost;
    }
};

int N, M, R;
int node[101];
vector<Edge> graph[101];


int dijksra(int s){
    int dist[101];
    fill(dist, dist + 101, 1e9);

    priority_queue<Edge, vector<Edge>, Compare> pq;
    pq.push({s, 0});
    dist[s] = 0;

    while(!pq.empty()){
        auto[n, c] = pq.top(); pq.pop();

        // cout << "n = " << n << " c = " << c << "\n";

        if(dist[n] < c) continue;

        for(auto[nn, nc] : graph[n]){
            if(c + nc < dist[nn] && c + nc <= M){
                dist[nn] = nc + c;
                pq.push({nn, dist[nn]});
            }
        }
    }

    int sum = 0;
    for(int i = 1; i <= N; i++){
        if(dist[i] != 1e9){
            sum += node[i];
        }
    }

    return sum;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M >> R;

    for(int i = 1; i <= N; i++){
        int a;
        cin >> a;
        node[i] = a;
    }

    for(int i = 1; i<= R; i++){
        int u, v, c;
        cin >> u >> v >> c;
        graph[u].push_back({v, c});
        graph[v].push_back({u, c});
    }


    int MAX = 0;
    for(int i = 1; i<= N; i++){
        MAX = max(MAX, dijksra(i));
    }

    cout << MAX;

}
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int N, T;
int P, Q;
vector<int> graph[10'001];
int parent[10'001], level[10'001];

int root;

void lca(){
    //P가 더 크도록
    if(level[P] < level[Q]) swap(P, Q);

    while(level[P] != level[Q]){
        P = parent[P];
    }

    while(P != Q){
        P = parent[P];
        Q = parent[Q];
    }
}

void dfs(int node, int parentNode){
    
    level[node] = level[parentNode] + 1;

    for(int nextNode : graph[node]){
        dfs(nextNode, node);
    }
}

void init(){
    cin >> N;
    for (auto& edges : graph) edges.clear();
    fill(&parent[0], &parent[0] + 10'001, -1);

    for(int i = 0; i < N - 1; i++){
        int a, b;
        cin >> a >> b;
        parent[b] = a;
        graph[a].push_back(b);
    }

    for(int i = 1; i <= N; i++){
        if(parent[i] == -1) {
            root = i;
            break;
        }
    }

    cin >> P >> Q;
    
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> T;
    
    while(T-- > 0){
        init();
        dfs(root, 0);

        lca();
        cout << P << "\n";
    }


}
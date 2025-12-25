#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const ll INF = 1e18;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<pair<int,int>>> adj(n + 1);
    for(int i = 0; i < m; i++){
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    int k;
    cin >> k;
    vector<int> facilities(k);
    for(int i = 0; i < k; i++){
        cin >> facilities[i];
    }

    ll T;
    cin >> T;

    vector<ll> dist(n + 1, INF);
    vector<int> nearest(n + 1, -1);

    priority_queue<pair<ll,int>, vector<pair<ll,int>>, greater<pair<ll,int>>> pq;

    for(int f : facilities){
        dist[f] = 0;
        nearest[f] = f;
        pq.push({0, f});
    }

    while(!pq.empty()){
        auto cur = pq.top();
        pq.pop();

        ll d = cur.first;
        int u = cur.second;

        if(d > dist[u]) continue;

        for(auto it : adj[u]){
            int v = it.first;
            int w = it.second;
            if(dist[v] > d + w){
                dist[v] = d + w;
                nearest[v] = nearest[u];
                pq.push({dist[v], v});
            }
        }
    }

    vector<int> covered, uncovered;
    for(int i = 1; i <= n; i++){
        if(dist[i] <= T) covered.push_back(i);
        else uncovered.push_back(i);
    }

    int bestNode = -1;
    ll maxDist = -1;
    for(int u : uncovered){
        if(dist[u] > maxDist){
            maxDist = dist[u];
            bestNode = u;
        }
    }

    cout << "Node  Distance  NearestFacility\n";
    for(int i = 1; i <= n; i++){
        cout << i << "        " <<dist[i] << "      " << nearest[i] << "\n";
    }

    cout << "\nCovered Nodes: ";
    for(int x : covered) cout << x << " ";

    if(uncovered.empty()){
        cout << "\nUncovered Nodes: None\n";
        cout << "All nodes are already covered\n";
    } else {
        cout << "\nUncovered Nodes: ";
        for(int x : uncovered) cout << x << " ";
        cout << "\nSuggested New Facility Location: " << bestNode << "\n";
    }

    return 0;
}

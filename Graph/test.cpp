#include <bits/stdc++.h>
#define pii pair<int, int>
using namespace std;

const int INF = INT_MAX;

vector<vector<pii>> adj;
vector<long long> dist;
vector<bool> flag;

void lgp(int st){
	priority_queue<pii, vector<pii>> pq;
	dist[st] = 0;
	pq.push({dist[st], st});
	
	while(!pq.empty()){
		int u = pq.top().second; pq.pop();
		
		if(flag[u]) continue;
		else flag[u] = true;
		
		for(auto vw : adj[u]){
			int v = vw.first, w = vw.second;
					
			if(dist[v] > dist[u] + w){
				dist[v] = dist[u] + w;
				pq.push({dist[v], v});

			}
			
		}
		
	}
	
}

int main(){
	cin.tie(0)->sync_with_stdio(0);
	int n;
	cin >> n;
	
	adj.resize(n+1);
	dist.resize(n+1, -1);
	flag.resize(n+1);
	
	for(int i=0;i<n-1;i++){
		int u, v, w;
		cin >> u >> v >> w;
		adj[u].push_back({v, w});
		adj[v].push_back({u, w});
	}
	
	lgp(1);
	
	long long mx = -1;
	for(int i=1;i<=n;i++){
		mx = max(mx, dist[i]);
	}
	cout << mx;
	
return 0;}  
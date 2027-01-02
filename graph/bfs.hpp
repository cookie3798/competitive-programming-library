#pragma once
#include <vector>
#include <queue>

namespace cp{

using ll = long long;
using vll = std::vector<ll>;
using vvll = std::vector<std::vector<ll>>;

inline void bfs(ll x, vll& di, const vvll& gr){
	constexpr ll inf = (long long)1 << 60;
	ll n = gr.size();
	di.assign(n, inf);
	std::queue<ll> qu;
	di[x] = 0;
	qu.push(x);
	while(!qu.empty()){
		ll y = qu.front();
		qu.pop();
		for(ll i = 0; i < gr[y].size(); i++) if(di[gr[y][i]] > di[y] + 1){
			di[gr[y][i]] = di[y] + 1;
			qu.push(gr[y][i]);
		}
	}
}

}

#pragma once
#include <vector>
#include <queue>

namespace cp{

using ll = long long;
using pll = std::pair<ll, ll>;
using vll = std::vector<ll>;
using vvpll = std::vector<std::vector<std::pair<ll, ll>>>;

inline void dijkstra(ll x, vll& di, const vvpll& gr){
	constexpr ll inf = (long long)1 << 60;
	ll n = gr.size();
	std::vector<bool> us(n, false);
    std::priority_queue<pll> qu;
    di.assign(n, inf);
    di[x] = 0;
    qu.push(std::make_pair(0, x));
    while(!qu.empty()){
        ll y = qu.top().second;
        qu.pop();
        if(us[y]) continue;
        us[y] = true;
        for(ll i = 0; i < gr[y].size(); i++){
            ll z = gr[y][i].first;
            ll w = di[y] + gr[y][i].second;
            if(di[z] > w){
                di[z] = w;
                qu.push(std::make_pair(w * -1, z));
            }
        }
    }
}

}

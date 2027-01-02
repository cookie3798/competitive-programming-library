#pragma once
#include <vector>
#include <tuple>

namespace cp{

using ll = long long;
using vll = std::vector<ll>;

inline bool bellmanford(ll x, vll& di, const std::vector<std::tuple<ll, ll, ll>>& ed){
	constexpr ll inf = (long long)1 << 60;
	ll n = di.size(), m = ed.size();
	bool b;
	di.assign(n, inf);
	di[x] = 0;
	for(ll i = 0; i < n - 1; i++){
		b = true;
		for(ll j = 0; j < m; j++){
			ll x = std::get<0>(ed[j]), y = std::get<1>(ed[j]), z = std::get<2>(ed[j]);
			if(di[x] != inf) if(di[y] > di[x] + z) b = false, di[y] = di[x] + z;
		}
		if(b) return false;
	}
	b = true;
	for(ll i = 0; i < m; i++){
		ll x = std::get<0>(ed[i]), y = std::get<1>(ed[i]), z = std::get<2>(ed[i]);
		if(di[x] != inf && di[x] != inf * -1) if(di[y] > di[x] + z) b = false, di[y] = inf * -1;
	}
	if(b) return false;
	for(ll i = 0; i < n - 1; i++){
		b = true;
		for(ll j = 0; j < m; j++){
			ll x = std::get<0>(ed[j]), y = std::get<1>(ed[j]);
			if(di[x] == inf * -1) if(di[y] != inf * -1) b = false, di[y] = inf * -1;
		}
		if(b) return true;
	}
	return true;
}

}

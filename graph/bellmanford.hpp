#pragma once
#include <vector>
#include <tuple>

namespace cp{

using ll = long long;
using vll = std::vector<ll>;

inline bool bellmanford(ll x, vll& di, const std::vector<std::tuple<ll, ll, ll>>& ed){
	constexpr ll inf = (long long)1 << 60;
	ll n = di.size(), m = ed.size();
	bool bo;
	di.assign(n, inf);
	di[x] = 0;
	for(ll i = 0; i < n - 1; i++){
		bo = true;
		for(ll j = 0; j < m; j++){
			ll a = std::get<0>(ed[j]), b = std::get<1>(ed[j]), c = std::get<2>(ed[j]);
			if(di[a] != inf) if(di[b] > di[a] + c) bo = false, di[b] = di[a] + c;
		}
		if(bo) return false;
	}
	bo = true;
	for(ll i = 0; i < m; i++){
		ll a = std::get<0>(ed[i]), b = std::get<1>(ed[i]), c = std::get<2>(ed[i]);
		if(di[a] != inf && di[a] != inf * -1) if(di[b] > di[a] + c) bo = false, di[b] = inf * -1;
	}
	if(bo) return false;
	for(ll i = 0; i < n - 1; i++){
		bo = true;
		for(ll j = 0; j < m; j++){
			ll a = std::get<0>(ed[j]), b = std::get<1>(ed[j]), c = std::get<2>(ed[j]);
			if(di[a] == inf * -1) if(di[b] != inf * -1) bo = false, di[b] = inf * -1;
		}
		if(bo) return true;
	}
	return true;
}

}

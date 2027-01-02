#pragma once
#include <vector>
#include <tuple>
#include <algorithm>

namespace cp{

using ll = long long;
using vll = std::vector<ll>;
using vvll = std::vector<std::vector<ll>>;

inline bool floydwarshall(const std::vector<std::tuple<ll, ll, ll>>& ed, vvll& di){
	constexpr ll inf = (long long)1 << 60;
	ll n = di.size(), m = ed.size();
	bool b = true;
	di.assign(n, vll(n, inf));
	for(ll i = 0; i < n; i++) di[i][i] = 0;
	for(ll i = 0; i < m; i++){
		ll a = std::get<0>(ed[i]), b = std::get<1>(ed[i]), c = std::get<2>(ed[i]);
		di[a][b] = std::min(di[a][b], c);
	}
	for(ll i = 0; i < n; i++) for(ll j = 0; j < n; j++) for(ll k = 0; k < n; k++) if(di[j][i] != inf && di[i][k] != inf) di[j][k] = std::min(di[j][k], di[j][i] + di[i][k]);
	for(ll i = 0; i < n; i++) if(di[i][i] < 0) b = false, di[i][i] = inf * -1;
	if(b) return false;
	for(ll i = 0; i < n; i++) for(ll j = 0; j < n; j++) for(ll k = 0; k < n; k++) if(di[j][i] != inf && di[i][k] != inf) if(di[i][i] == inf * -1) di[j][k] = inf * -1;
	return true;
}

}

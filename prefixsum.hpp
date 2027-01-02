#pragma once
#include <vector>

namespace cp{

using ll = long long;
using vll = std::vector<ll>;

inline vll prefixsum(const vll& a){
	ll n = a.size();
	vll s(n + 1, 0);
	for(ll i = 0; i < n; i++) s[i + 1] = s[i] + a[i];
	return s;
}

}

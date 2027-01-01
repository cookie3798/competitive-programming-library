#pragma once
#include <vector>

namespace cp{

using ll = long long;
using vll = std::vector<ll>;

inline bool isprime(ll x){
	if(x < 2) return false;
	for(ll i = 2; i <= x / i; i++) if(x % i == 0) return false;
	return true;
}

inline vll primefactor(ll x){
	vll v;
	for(ll i = 2; i <= x / i; i++) while(x % i == 0){
		v.push_back(i);
		x /= i;
	}
	if(x > 1) v.push_back(x);
	return v;
}

inline vll eratosthenes(ll x){
	vll v;
	std::vector<bool> b(x + 1, true);
	for(ll i = 2; i <= x; i++) if(b[i]){
		v.push_back(i);
		for(ll j = i; j <= x / i; j++) b[i * j] = false;
	}
	return v;
}

inline ll gcdivisor(ll x, ll y){
	if(x == 0) return y;
	else return gcdivisor(y % x, x);
}

inline ll lcmultiple(ll x, ll y){
	ll g = gcdivisor(x, y);
	return x / g * y;
}

inline ll modpow(ll x, ll y, ll m){
	x %= m;
	if(y == 0) return 1 % m;
	else if(x == 0) return 0;
	else if(y % 2 == 0){
		ll x_1 = modpow(x, y / 2, m);
		return (x_1 * x_1) % m;
	}else{
		ll y_1 = modpow(x, y - 1, m);
		return (y_1 * x) % m;
	}
}

inline ll modinv(ll x, ll m){
	return modpow(x, m - 2, m);
}

}

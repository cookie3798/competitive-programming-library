#pragma once
#include <vector>
#include <stack>
#include <utility>

namespace cp{

using ll = long long;
using vll = std::vector<ll>;
using vvll = std::vector<std::vector<ll>>;

inline void dfsvisit(ll x, std::vector<bool>& vi, const vvll& gr){
	std::stack<ll> st;
	vi[x] = true;
	st.push(x);
	while(!st.empty()){
		ll y = st.top();
		st.pop();
		for(ll i = 0; i < gr[y].size(); i++) if(!vi[gr[y][i]]){
			vi[gr[y][i]] = true;
			st.push(gr[y][i]);
		}
	}
}

inline ll dfsconnect(vll& co, const vvll& gr){
	ll n = gr.size(), ans = 0;
	std::stack<ll> st;
	for(ll i = 0; i < n; i++) if(co[i] == -1){
		co[i] = ans;
		st.push(i);
		while(!st.empty()){
			ll x = st.top();
			st.pop();
			for(ll j = 0; j < gr[x].size(); j++) if(co[gr[x][j]] == -1){
				co[gr[x][j]] = ans;
				st.push(gr[x][j]);
			}
		}
		ans++;
	}
	return ans;
}

}

#pragma once
#include <utility>
#include <vector>
#include <tuple>
#include <algorithm>
#include "unionfind.hpp"

namespace cp{

using ll = long long;
using pll = std::pair<ll, ll>;
using vll = std::vector<ll>;

inline pll mst(ll n, std::vector<std::tuple<ll, ll, ll>> ed){
    ll m = ed.size(), ans_0 = 0, ans_1 = 0;
    vll pa(n), si(n, 1);
    for(ll i = 0; i < n; i++) pa[i] = i;
    std::sort(ed.begin(), ed.end());
    for(ll i = 0; i < m; i++){
        ll x = std::get<1>(ed[i]), y = std::get<2>(ed[i]), z = std::get<0>(ed[i]);
        if(dsu_merge(x, y, pa, si)) ans_0 += z, ans_1++;
        if(ans_1 == n - 1) break;
    }
    return std::make_pair(ans_0, ans_1);
}

}

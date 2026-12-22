bool isprime(ll x_ip){
	if(x_ip < 2) return false;
	for(ll i_ip = 2; i_ip * i_ip <= x_ip; i_ip++) if(x_ip % i_ip == 0) return false;
	return true;
}

vll primefactor(ll x_pf){
	assert(x_pf >= 1);
	vll v_pf;
	for(ll i_pf = 2; i_pf * i_pf <= x_pf; i_pf++) while(x_pf % i_pf == 0){
		v_pf.push_back(i_pf);
		x_pf /= i_pf;
	}
	if(x_pf > 1) v_pf.push_back(x_pf);
	return v_pf;
}

vll eratosthenes(ll x_ert){
	vll v_ert;
	vector<bool> b_ert(x_ert + 1, true);
	rep1(i_ert, 2, x_ert + 1) if(b_ert[i_ert]){
		v_ert.push_back(i_ert);
		rep1(j_ert, i_ert, x_ert / i_ert + 1) b_ert[i_ert * j_ert] = false;
	}
	return v_ert;
}

ll gcdivisor(ll x_gcd, ll y_gcd){
	if(x_gcd == 0) return y_gcd;
	else return gcdivisor(y_gcd % x_gcd, x_gcd);
}

ll modpow(ll x_modp, ll y_modp, ll m_modp){
	x_modp %= m_modp;
	if(x_modp == 0) return 0;
	else if(y_modp == 0) return 1;
	else if(y_modp % 2 == 0){
		ll x2_modp = modpow(x_modp, y_modp / 2, m_modp);
		return (x2_modp * x2_modp) % m_modp;
	}else{
		ll y2_modp = modpow(x_modp, y_modp - 1, m_modp);
		return (y2_modp * x_modp) % m_modp;
	}
}

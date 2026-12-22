bool isprime(ll ip_x){
	for(ll ip_i = 2; ip_i * ip_i <= ip_x; ip_i++) if(ip_x % ip_i == 0) return false;
	return true;
}

vll primefactor(ll pf_x){
	vll pf_v;
	for(ll pf_i = 2; pf_i * pf_i <= pf_x; pf_i++) while(pf_x % pf_i == 0){
		pf_v.push_back(pf_i);
		pf_x /= pf_i;
	}
	if(pf_x > 1) pf_v.push_back(pf_x);
	return pf_v;
}

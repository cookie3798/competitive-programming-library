bool isprime(ll ip_x){
	for(ll ip_i = 2; ip_i * ip_i <= ip_x; ip_i++) if(ip_x % ip_i == 0) return false;
	return true;
}

vll eratosthenes(ll ert_x){
	vll ert_v;
	for(ll ert_i = 2; ert_i * ert_i <= ert_x; ert_i++) while(ert_x % ert_i == 0){
		ert_v.push_back(ert_i);
		ert_x /= ert_i;
	}
	if(ert_x > 1) ert_v.push_back(ert_x);
	return ert_v;
}

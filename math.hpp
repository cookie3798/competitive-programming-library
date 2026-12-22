bool isprime(ll ip_x){
	for(ll ip_i = 2; ip_i * ip_i <= ip_x; ip_i++) if(ip_x % ip_i == 0) return false;
	return true;
}

vll factorprime(ll fp_x){
	vll fp_v;
	for(ll fp_i = 2; fp_i * fp_i <= fp_x; fp_i++) while(fp_x % fp_i == 0){
		fp_v.push_back(fp_i);
		fp_x /= fp_i;
	}
	if(fp_x > 1) fp_v.push_back(fp_x);
	return fp_v;
}

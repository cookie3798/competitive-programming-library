bool isprime(ll ip_x){
	for(ll ip_i = 2; ip_i * ip_i <= ip_x; ip_i++) if(ip_x % ip_i == 0) return false;
	return true;
}

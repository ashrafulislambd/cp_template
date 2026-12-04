const int N = 1000000;
vector<int> spf(N+1, 0);

void sieve(){
    for(int p = 2; p <= N; p++){
        if(!spf[p]){
            spf[p] = p;
            for(int i = p*p; i <= N; i += p){
                if(!spf[i])
                    spf[i] = p;
            }
        }
    }
}

void factorize(vector<int> &v, int n){
    while(n > 1){
        int x = spf[n];
        v.push_back(x);
        while(n % x == 0)
            n /= x;
    }
}
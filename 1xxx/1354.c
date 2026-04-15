long a[1<<20],p,q,r,s,t;long f(long x){return x>0?x>1e6?f(x/q-s)+f(x/r-t):!a[x]?a[x]=f(x/q-s)+f(x/r-t):a[x]:1;}main(){scanf("%ld%d%d%d%d",&p,&q,&r,&s,&t);printf("%ld",f(p));}

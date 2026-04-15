long a[1<<20],x,m,n;long f(long x){return x>0?x>1e6?f(x/m)+f(x/n):!a[x]?a[x]=f(x/m)+f(x/n):a[x]:1;}main(){scanf("%ld%d%d",&x,&m,&n);printf("%ld",f(x));}

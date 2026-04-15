f(m,n){return m?(m%2<<n)+f(m/2,n+2):0;}main(m,n){scanf("%*d%d%d",&m,&n);printf("%d",f(m,0)*2+f(n,0));}

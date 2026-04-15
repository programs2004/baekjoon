m;f(n){return m<n?n-1?n&1?fmin(f(n-1),f(n+1))+1:fmin(n-m,f(n/2)+1):1:m-n;}main(n){scanf("%d%d",&m,&n);printf("%d",f(n));}

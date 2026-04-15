a[1<<17],i;main(m,n){memset(a+1,1,4e5);scanf("%*d%d",&m);while(~scanf("%d",&n))for(i=m;i>=n;i--)a[i]=fmin(a[i],a[i-n]+1);printf("%d",a[m]>1e7?-1:a[m]);}

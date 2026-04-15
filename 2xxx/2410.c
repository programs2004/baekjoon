a[1<<20]={1},i,j,k=1e9;main(n){scanf("%d",&n);for(i=0;i<20;i++)for(j=1<<i;j<=n;j++)a[j]=(a[j]+a[j-(1<<i)])%k;printf("%d",a[n]);}

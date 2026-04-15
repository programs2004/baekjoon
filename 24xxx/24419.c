a[1001];i,j,k=1e9+7;main(n){*a=scanf("%d",&n);for(i=n*2;--i;)for(j=1001;j--;a[j]=(a[j]+a[j-1])%k);printf("%d %d",a[n]*2%k,n*n);}

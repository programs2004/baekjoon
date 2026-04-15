a[1001]={1};i;main(n,k){for(scanf("%d%d",&n,&k);n--;)for(i=k;i;a[i--]%=10007)a[i]+=a[i-1];printf("%d",a[k]);}

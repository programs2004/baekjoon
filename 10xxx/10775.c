a[100001],i,k;f(x){return a[x]-x?a[x]=f(a[x]):x;}main(m,n){scanf("%d%*d",&m);for(i=1;i<=m;i++)a[i]=i;while(~scanf("%d",&n)){n=f(n);if(n==0)break;a[n]=n-1;k++;}printf("%d",k);}

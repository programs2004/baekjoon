a[40001]={1},i;main(m,n){scanf("%d",&n);while(m++<n){for(i=sqrt(m);m%i--;);if(!i)for(i=m;i<=n;i++)a[i]=(a[i]+a[i-m])%123456789;}printf("%d",a[n]);}

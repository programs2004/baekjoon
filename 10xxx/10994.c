char a[398][398];i,j,k;main(n){scanf("%d",&n);n=n*4-3;for(i=0;i<=n/2;i++)for(j=i;j<n-i;j++)for(k=i;k<n-i;k++)a[j][k]=i%2?32:42;for(i=0;i<n;i++)puts(a+i);}

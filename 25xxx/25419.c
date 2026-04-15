a[1<<17],i,j,k;main(m,n){scanf("%d%d",&m,&n);for(i=1;i<=m;i++)a[i]=1;while(~scanf("%d",&i))a[i]=0;for(i=m;i>=1;i--)for(j=1;j<=n;j++)a[i]&=!a[i+j];for(i=1;i<=n;i++)k|=a[i];printf("%d",k);}

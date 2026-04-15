a[1<<21],i,j;main(m,n){for(i=1;i<=1e3;i++)a[i*i]=1;for(i=1;i<=1e6;i++)if(!a[i])for(j=1;j<=1e3;j++)a[i+j*j]=1;scanf("%d",&m);while(m--){scanf("%d",&n);puts(a[n]?"koosaga":"cubelover");}}

a[500][500],i,u,v;main(n){scanf("%d",&n);a[1][n]=a[n][1]=1;for(i=0;i<n*(n-1)/2;i++){for(v=1;v<=n;v++)if(u!=v&!a[u][v])break;a[u][v]=a[v][u]=1;printf("a%d ",u=v);}printf("a1");}

a[1<<21],i,j,k;main(n){scanf("%d",&n);for(i=0;i<n;i++){scanf("%d%d",&j,&k);a[i+1]=fmax(a[i+1],a[i]);a[i+j]=fmax(a[i+j],a[i]+k);}printf("%d",a[n]);}

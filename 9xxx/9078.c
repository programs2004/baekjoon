a[100],i,j,k;main(m,n){scanf("%d",&m);while(m--){scanf("%d",&n);for(i=k=0;i<n;i++)scanf("%d",a+i);for(i=0;i<n;i++)for(j=0;j<i;j++)if(a[i]<a[j])k++;puts(k&1?"NO":"YES");}}

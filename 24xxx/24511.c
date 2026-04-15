a[1<<17],i,j;main(m,n){scanf("%d",&m);for(i=0;i<m;i++)scanf("%d",a+i);for(i=0;i<m;i++){scanf("%d",&n);if(!a[i])a[j++]=n;}scanf("%d",&m);for(i=0;i<m;i++){j?n=a[--j]:scanf("%d",&n);printf("%d ",n);}}

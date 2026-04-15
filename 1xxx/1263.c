a[1000][2],i,s,e;main(m,n){scanf("%d",&n);for(i=0;i<n;i++)scanf("%d%d",a[i]+1,a+i);qsort(a,n,8,"\x8b\6+\7\xc3");m=**a;for(i=0;i<n;i++){s=a[i][1],e=a[i][0];m=m>e?e-s:m-s;}printf("%d",m<0?-1:m);}

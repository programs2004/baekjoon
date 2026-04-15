a[50],i,j;main(m,n){scanf("%d",&n);for(i=0;i<n;i++)scanf("%d",a+i);for(;m;j+=!!m)for(i=m=0;i<n;i++){j+=a[i]%2;m+=a[i]/=2;}printf("%d",j);}

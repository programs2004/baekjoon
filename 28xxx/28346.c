long sum;a[500],i;main(m,n){scanf("%d",&m);while(m--){scanf("%d",&n);for(i=0;i<n;i++)scanf("%d",a+i);sum=0;for(i=0;i<n;i++)sum+=a[i]^a[(i+1)%n];printf("%ld ",sum);}}

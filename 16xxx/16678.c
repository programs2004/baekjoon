long ans;a[1<<17],i;main(n){scanf("%d",&n);for(i=1;i<=n;i++)scanf("%d",a+i);qsort(a+1,n,4,"\x8b\7+\6\xc3");for(i=1;i<=n;i++)if(a[i]>a[i-1]+1){ans+=a[i]-a[i-1]-1;a[i]=a[i-1]+1;}printf("%ld",ans);}

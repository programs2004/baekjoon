a[500001],b[500001],i,j;main(n){scanf("%d",&n);for(i=1;i<=n;i++)scanf("%d",a+i);for(i=1;i<=n;i++){while(j&&a[b[j]]<a[i])j--;printf("%d ",b[j]);b[++j]=i;}}

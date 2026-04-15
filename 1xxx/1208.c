long a[1<<23],i;main(m,n){for(scanf("%*d%d",&m);~scanf("%d",&n);a[n+=4e6]++)if(n<0)for(i=0;i<=8e6;i++)a[i]+=a[i-n];else for(i=8e6;i>=0;i--)a[i+n]+=a[i];printf("%ld",a[m+=4e6]);}

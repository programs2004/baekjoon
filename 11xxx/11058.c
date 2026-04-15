long a[101],i;long max(long x,long y,long z){return x>y?x>z?x:z:y>z?y:z;}main(n){scanf("%d",&n);for(i=1;i<=n;i++)a[i]=i>5?max(a[i-3]*2,a[i-4]*3,a[i-5]*4):i;printf("%ld",a[n]);}

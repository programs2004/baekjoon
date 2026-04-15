a[9];i,j;main(n){*a=scanf("%d",&n);for(i=n*2;--i;)for(j=16;j--;a[j]+=a[j-1]);printf("%d %d",a[n]*2,n*n);}

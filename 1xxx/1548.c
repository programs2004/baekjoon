a[50],i,j;main(m,n){scanf("%d",&n);for(i=0;i<n;i++)scanf("%d",a+i);qsort(a,n,4,"\x8b\7+\6\xc3");if(n>1)m=2;for(i=0;i<n;i++)for(j=i+2;j<n;j++)if(a[i]+a[i+1]>a[j])m=fmax(m,j-i+1);printf("%d",m);}

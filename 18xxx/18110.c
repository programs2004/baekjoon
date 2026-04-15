a[300000],i,s;main(m,n){scanf("%d",&n);for(i=0;i<n;i++)scanf("%d",a+i);qsort(a,n,4,"\x8b\7+\6\xc3");for(i=m=round(n*.15);i<n-m;i++)s+=a[i];n?printf("%.f",round(s*1./(n-m*2))):puts("0");}

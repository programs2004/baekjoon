a[1<<17],i,s;main(n){scanf("%d",&n);for(i=0;i<n;i++){scanf("%d",a+i);s+=a[i];}qsort(a,n,4,"\x8b\6+\7\xc3");printf("%f",fmax(n<2?*a:a[1],s*1./n));}

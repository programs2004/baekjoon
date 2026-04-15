a[1<<18];i,j,k,p,q=1<<30;main(m,n){while(~scanf("%d",a-m))m--;for(qsort(a+1,~m,4,"\x8b\7+\6\xc3");p+1<q;k<*a?q=n:(p=n))for(n=(p+q)/2,i=j=k=1;i++<~m;a[i]-a[j]<n||(j=i,k++));printf("%d",p);}

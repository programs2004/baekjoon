a[1<<20],i,j,k;main(n){scanf("%d",&n);for(i=0;i<n;i++){scanf("%d",&j);a[j]++;a[j+1]?a[j+1]--:k++;}printf("%d",k);}

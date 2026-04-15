long i,j,k;a[80000],b[80000];main(n){scanf("%d",&n);for(i=0;i<n;i++)scanf("%d",a+i);for(i=0;i<n;i++){while(j&&b[j-1]<=a[i])j--;k+=j;b[j++]=a[i];}printf("%ld",k);}

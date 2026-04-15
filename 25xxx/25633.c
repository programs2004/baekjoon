a[1000],i,j,k,l;main(m,n){scanf("%d",&n);for(i=0;i<n;i++)scanf("%d",a+i);for(i=0;i<n;i++){k=1;m=a[i];for(j=i+1;j<n;j++){if(a[j]<=m){m+=a[j];k++;}}l=k>l?k:l;}printf("%d",l);}

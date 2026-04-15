a[201],i,j,k=1e9;main(m,n){scanf("%d%d",&m,&n);for(a[m]=1;n--;)for(j=m;j--;a[j]%=k)a[j]+=a[j+1];printf("%d",*a);}

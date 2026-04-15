a[1001],b[1001],i,j,k;main(m,n){scanf("%d",&k);for(i=1;i<=k;i++)scanf("%d",a+i);for(i=1;i<=k;i++){m=n=a[i];for(j=i;j--;){b[i]=fmax(b[i],m-n+b[j]);m=fmax(m,a[j]);n=fmin(n,a[j]);}}printf("%d",b[k]);}

const long M=1e13;long a[35122]={1},i,k;main(m,n){for(scanf("%d",&n);n;n--)for(i=k=0;i<m|k;i++)m+=i==m,a[i]=a[i]*n+k,k=a[i]/M,a[i]%=M;while(m--)printf(k++?"%013lu":"%lu",a[m]);}

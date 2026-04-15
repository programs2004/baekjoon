char a[5001],b[5001];c[5002][5002],i,j,k;main(m,n){scanf("%d%d%s%s",&m,&n,a,b);for(i=0;i<n;i++)for(j=0;j<m;j++)k=fmax(k,c[i+1][j+1]=fmax(c[i][j],c[i][j+2])+(a[j]==b[i]));printf("%d",k);}

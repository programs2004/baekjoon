long a[100][21],i,j;main(m,n){scanf("%d%d",&m,&n);a[0][n]=1;for(i=1;i<m;i++){scanf("%d",&n);for(j=0;j<21;j++)a[i][j]=(j>=n?a[i-1][j-n]:0)+(j+n<21?a[i-1][j+n]:0);}printf("%ld",a[m-2][n]);}

long a[32][32],i,j;main(n){for(i=0;i<31;i++)for(j=0;j<31;j++)a[i][j]=i?a[i][j-1]+a[i-1][j+1]:1;while(scanf("%d",&n),n)printf("%ld ",a[n][0]);}

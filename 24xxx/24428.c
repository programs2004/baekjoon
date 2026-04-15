#define _(x)for(x=0;x++<n;)
a[1001][1001],b[1001][1001],c[999][5];i,j,k;main(m,n){scanf("%d",&n);_(i)_(j)scanf("%d ",a[i]+j);for(gets(a);~scanf("%d%d",&i,&j);b[i][j]++);_(i)_(j)for(k=5;m=--k;c[j][k]=i+j+k==3|c[j][m-=b[i][j]]|c[j-1][m]?a[i][j]+fmax(c[j][m],c[j-1][m]):0);printf("%d",c[n][4]?:-1);}

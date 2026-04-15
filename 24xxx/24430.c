#define _(x)for(x=0;x++<n;)
a[1001][1001],b[1001][1001];i,j,p,q;main(m,n){scanf("%d",&n);_(i)_(j)scanf("%d ",a[i]+j);for(gets(&m);~scanf(m="%d %d",&i,&j);b[i][j]++);_(i)_(j)a[i][j]+=fmax(p=a[i][j-1],q=a[i-1][j]),b[i][j]+=(p-q?:b[i][j-1]-b[i-1][j])>0?b[i][j-1]:b[i-1][j];printf(m,a[n][n],b[n][n]);}

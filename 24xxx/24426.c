#define _(x)for(x=0;x++<n;)
a[1001][1001],b[1001][1001];c=1e9,i,j,m,n,p,q;f(x){a[p][q]+=x;_(i)_(j)b[i][j]=a[i][j]+(i-1?j-1?fmax(b[i-1][j],b[i][j-1]):b[i-1][j]:j-1?b[i][j-1]:0);return b[n][n];}main(s){scanf("%d",&n);_(i)_(j)scanf("%d",a[i]+j);scanf(s="%d %d",&p,&q);printf(s,f(c*2)-c,f(-c));}

#define _(x)for(x=0;x++<n;)
a[27][27],b[626];i,j,k,m;f(x,y){a[x][y]?m++,a[x][y]=0,f(x-1,y),f(x,y-1),f(x+1,y),f(x,y+1):0;}main(n){scanf("%d",&n);_(i)_(j)scanf("%1d",a[i]+j);_(i)_(j)m=0,f(i,j),k+=!!m,b[m]++;printf("%d",k);n*=n;_(i)b[i]--&&printf(" %d",i--);}

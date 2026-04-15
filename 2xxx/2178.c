#define f(x)a[x]==1?a[b[q++]=x]=a[r]+1:0
a[9999],b[9999];m,n,p,r;main(q){for(scanf("%*d%d",&n);~scanf("%1d",a+m++););for(;p<q;f(r-n),f(r+n),r%n&&f(r-1),(r+1)%n&&f(r+1))r=b[p++];printf("%d",a[m-2]);}

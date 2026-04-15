#define _(x)m%x||a[m/x]+1<a[m]&&(a[m]=a[b[m]=m/x]+1)
a[1<<20],b[1<<20];s;main(m,n){for(scanf(s="%d ",&n);m++<n;_(3),_(2))a[m]=a[b[m]=m-1]+1;for(printf(s,a[n]);n;n=b[n])printf(s,n);}

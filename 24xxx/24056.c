#define R while(n&&a[n-1]==b[n-1])n--
#define f(x)for(i=0;i<n;scanf(m,x+i++));
a[1<<19],b[1<<19];i,j;main(m,n){scanf(m="%d",&n);f(a)f(b)R;qsort(a,n,4,"\x8b\7+\6\xc3");R;while(j<n&a[j]==b[j])j++;printf(m,!(n-=j)|!memcmp(b+j,a+j+1,n*4));}

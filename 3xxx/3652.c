main(m,n){for(scanf("%d/%d",&m,&n);m-n;m^=n^=m^=n)putchar(m<n?n-=m,76:(m-=n,82));}

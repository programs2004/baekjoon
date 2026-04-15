__int128_t a,b,c,d;main(m,n){a=b-=c=d=2e9;scanf("%*d");while(~scanf("%d%d",&m,&n)){a=a>m+n?a:m+n;b=b>m-n?b:m-n;c=c<m+n?c:m+n;d=d<m-n?d:m-n;}a=a-c>b-d?a-c:b-d;a*=a;printf(a%2?"%ld.5":"%ld",a/2);}

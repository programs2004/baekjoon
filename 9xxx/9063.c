a,b,c,d,m;main(n){for(a=b=-gets(c=d=&m);~scanf("%d%d",&m,&n);a=a>m?a:m,b=b>n?b:n)c=c<m?c:m,d=d<n?d:n;printf("%d",(a-c)*(b-d));}

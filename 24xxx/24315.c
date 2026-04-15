a,b,c,d;main(n){scanf("%d%d%d%d%d",&a,&b,&c,&d,&n);putchar((a*n+b<c*n|d*n<a*n+b|a<c|d<a)^49);}

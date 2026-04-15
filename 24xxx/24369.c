a,b,c,d;main(n){scanf("%d%d%d%d%d",&a,&b,&c,&d,&n);a-=d;putchar((a?a<0|a*n*2<sqrt(d=b*b-4*c*a)-b&d>0:b<0|b*n+c<0)^49);}

main(a,b,c,d){scanf("%d%d%d%d",&a,&b,&c,&d);a=a*d+b*c;for(c=b*=d;a%c|b%c;c--);printf("%d %d",a/c,b/c);}

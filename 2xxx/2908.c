main(a,b){scanf("%d%d",&a,&b);a+=99*(a%10-a/100);b+=99*(b%10-b/100);printf("%d",a>b?a:b);}

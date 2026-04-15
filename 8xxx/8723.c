main(a,b,c){scanf("%d%d%d",&a,&b,&c);a*=a;b*=b;c*=c;printf("%d",a-b||b-c?c-a+b&&a-b+c&&b-c+a?0:1:2);}

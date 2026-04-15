main(a,b,c){scanf("%d%d%d",&a,&b,&c);printf("%g",fmin(a+c,b+(a<c?a:c)*2)*2);}

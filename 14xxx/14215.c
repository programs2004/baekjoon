a,b,c;main(m){scanf("%d%d%d",&a,&b,&c);m=fmax(a,b>c?b:c)*2;a+=b+c;printf("%d",m<a?a:~m+a*2);}

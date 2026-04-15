#define f(a,b)a>b?a^=b^=a^=b:0;
main(a,b,c){scanf("%d%d%d",&a,&b,&c);f(a,b)f(a,c)f(b,c)puts(a+b-c?a*b-c?"3":"2":"1");}

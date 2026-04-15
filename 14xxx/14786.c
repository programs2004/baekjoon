double a,d,e;main(b,c){scanf("%lf%d%d",&a,&b,&c);for(d=b/a,e=c/a;d>1e-10;d/=2)e+=a*e+b*sin(e)<c?d:-d;printf("%.9f",e);}

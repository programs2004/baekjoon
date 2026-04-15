#define p __builtin_popcount
a,b,c,d,e,f;main(n){for(gets(&n);~scanf(n="%d",&n);f=e,e=d,d=c,b=a,a=n)c=a?fmax(p(a^n)+e,p(a^b^n)+f):-1e6;printf(n,c>0?c:0);}

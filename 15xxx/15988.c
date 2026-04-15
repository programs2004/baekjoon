main(m,n){while(~scanf("%d",&n)){long a=1,b=1,c=2,d,e=1e9+9;for(;n--;a=b,b=c,c=d)d=(a+b+c)%e;--m&&printf("%d ",a);}}

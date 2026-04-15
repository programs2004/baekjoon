__int128 a,b,c,d,e,f,g,m=1e9;main(n){for(a=b=c=d=e=scanf("%d",&n);n--;b=a+c,a=f,d=c+e,c=f+g,e+=g)f=b,g=d;printf("%d",(a+b+c+d+e)%m);}

long s,n=1,m=1234567891;main(c){for(;c=~getchar();c<0?s-=c*n,n=(n*31)%m:0)c+=97;printf("%d",s%m);}

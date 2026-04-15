long m,n;long f(long x){return x?f(x/2)*2+x/2:0;}long g(long x){long y=1;while(y<=x)y*=2;y/=2;return x?f(y)+g(x-y)+x-y+1:0;}main(){scanf("%ld%ld",&m,&n);printf("%ld",g(n)-g(m-1));}

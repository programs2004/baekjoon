a[61][38];f(long n,int x,int y){return n>1?!a[x][y]?a[x][y]=fmin(f(n/2,x+1,y)+n%2,f(n/3,x,y+1)+n%3)+1:a[x][y]:0;}main(long n){scanf("%ld",&n);printf("%d",f(n,0,0));}

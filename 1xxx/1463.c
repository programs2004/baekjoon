f(n){return n>1?fmin(f(n/2)+n%2,f(n/3)+n%3)+1:0;}main(n){scanf("%d",&n);printf("%d",f(n));}

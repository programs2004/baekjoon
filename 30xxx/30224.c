f(n){return n?n%10==7||f(n/10):0;}main(n){scanf("%d",&n);printf("%d",f(n)*2+!(n%7));}

main(m,n){scanf("%d%d",&m,&n);printf("%u %d %d",m>n?n*2-1:m*2-2,m>n?n%2?m-n/2:n/2+1:m/2+1,m<n?m%2?n-m/2:m/2:n/2+n%2);}

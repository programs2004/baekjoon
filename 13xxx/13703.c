long a[128][64];long f(x,y){if(x<=0)return 0;if(y==0)return 1;if(a[x][y]+1)return a[x][y];return a[x][y]=f(x-1,y-1)+f(x+1,y-1);}main(m,n){memset(a,-1,65536);scanf("%d%d",&m,&n);printf("%ld",f(m,n));}

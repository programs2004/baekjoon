i,j,k,m,n;main(x1,y1,z1,x2,y2,z2){for(scanf("%d%d%d%d%d%d%*d",&x1,&y1,&z1,&x2,&y2,&z2);~scanf("%d",&n);j+=n)m=m>n?m:n;k=sqrt(pow(x1-x2,2)+pow(y1-y2,2)+pow(z1-z2,2));puts(j<k|j<m*2-k?"NO":"YES");}

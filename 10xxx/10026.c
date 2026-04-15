#define R for(i=0;i++<n;)for(j=0;j++<n;)
a[102][102],b[102][102],i,j,k,p,q;f(x,y,z){return a[x][y]==z?a[x][y]=0,f(x-1,y,z),f(x,y-1,z),f(x+1,y,z),f(x,y+1,z),1:0;}main(n){scanf("%d",&n);R scanf(" %c",&k),a[i][j]=k,b[i][j]=k&1?82:k;R p+=f(i,j,82)+f(i,j,71)+f(i,j,66);memcpy(a,b,41616);R q+=f(i,j,82)+f(i,j,66);printf("%d %d",p,q);}

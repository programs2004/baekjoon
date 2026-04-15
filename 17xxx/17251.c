i,j,k;main(x,m,n){scanf("%d",&m);for(i=0;i<m;i++){scanf("%d",&n);if(x<n){x=n;j=i;}if(x==n)k=i;}m-=j+k+1;puts(m?m<0?"B":"R":"X");}

p,q=1e9,r,s,t;main(m,n){for(scanf("%d%d",&m,&n);p+1<q;s<n?p=r:(q=r))for(r=(p+q)/2,s=t=0;t++<m;s+=fmin(m,r/t));printf("%d",q);}

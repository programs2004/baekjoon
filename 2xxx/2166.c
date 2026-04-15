long x[10000],y[10000],i,s;main(n){scanf("%d",&n);for(i=0;i<n;i++)scanf("%ld%ld",x+i,y+i);for(i=n;i--;x[i]-=*x)y[i]-=*y;for(i=1;i<n-1;i++)s+=x[i]*y[i+1]-x[i+1]*y[i];printf("%.1f",labs(s)/2.);}

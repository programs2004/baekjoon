long s;a[100000],i,p,q,r;main(m,n){scanf("%d%d",&m,&n);for(i=0;i<m;i++)scanf("%d",a+i);r=1e9;s=a[q++];while(q<=m){if(s<n){s+=a[q++];}else{r=fmin(r,q-p);s-=a[p++];}}printf("%d",r<1e9?r:0);}

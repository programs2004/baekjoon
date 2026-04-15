a[100000],i,p,q,r,s;main(n){scanf("%d",&n);for(i=0;i<n;i++)scanf("%d",a+i);y=q=n-1;r=s=a[p]+a[q];while(p<q&&r){s=a[p]+a[q];if(abs(r)>abs(s))r=s;if(s<0)p++;if(s>0)q--;}printf("%d",r);}

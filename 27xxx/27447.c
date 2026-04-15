a[1<<20],i,p,q,r,s;main(m,n){scanf("%d%d",&m,&n);for(i=0;i<m;i++)scanf("%d",a+i);while(r<m){if(a[r]==s)p<=r?m=0:r++;else if(p<q&a[p]<=s+n)p++;else q++;s++;}puts(m?"success":"fail");}

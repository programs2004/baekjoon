a[1<<17],i,ans;main(m,n){scanf("%d%d",&m,&n);for(i=0;i<m;i++)scanf("%d",a+i);for(i=m;--i;a[i]-=a[i-1]);qsort(a+1,m-1,4,"\x8b\6+\7\xc3");for(i=n;i<m;i++)ans+=a[i];printf("%d",ans+n);}

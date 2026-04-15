char a[101],b[127],c[1<<20];i,k=900528,ans;main(x,m,n){scanf("%s%n%s%n",a,&m,c,&n);for(i=0;i<m;i++)b[a[i]]=i+1;for(i=n+~m;i--;ans%=k){ans+=b[c[i]]*x;x=x*m%k;}printf("%d",ans);}

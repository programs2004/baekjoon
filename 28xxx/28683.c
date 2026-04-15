long i,m,n,ans;main(){scanf("%ld",&n);if(m=sqrt(n),m*m==n){puts("-1");return 0;}for(i=1;i*i<=n/2;i++)if(m=sqrt(n-i*i),m*m==n-i*i)ans++;for(i=1;i*i<=n;i++)if((n-i*i)%(i*2)==0)ans++;printf("%d",ans);}

long i,m,n;main(){while(scanf("%d",&m),m){n=0;for(i=1;i<=m;i++)if((m*m-i*i)%(i*2)==0&m<(m*m/i-i)/2)n++;printf("%d ",n);}}

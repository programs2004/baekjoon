a[10001]={1},x,m,n;main(i,j){while(~scanf("%d%d",&x,&n+!m))for(i=m;i>=1;i--)for(j=1;j<=n;j++)if(i>=j*x)a[i]+=a[i-j*x];printf("%d",a[m]);}

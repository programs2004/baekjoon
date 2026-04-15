i,j,k,s;main(m,n){scanf("%d%d",&m,&n);for(i=j=1;j<=m;j++){scanf("%d",&k);s|=k;if(s==n)break;if((k|n)>n){s=0;i=j+1;}}printf(j>m?"-1":"%d %d",i,j);}

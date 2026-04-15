a[65536][5]={1},i,j,k;main(n){for(i=1;i<182;i++)for(j=0;j<32768;j++)for(k=0;k<4;k++)a[i*i+j][k+1]+=a[j][k];while(scanf("%d",&n),n)printf("%d ",a[n][1]+a[n][2]+a[n][3]+a[n][4]);}

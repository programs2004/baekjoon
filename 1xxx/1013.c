a[2][10]={0,2,0,5,2,6,6,2,9,6,0,3,4,0,3,0,7,8,8,4};main(x,m,n){scanf("%d ",&m);while(m--){x=1;while((n=getchar())>10)x=a[n&1][x];puts(x==4|x==7|x==8?"YES":"NO");}}

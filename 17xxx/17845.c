a[10001],x,m,n;main(i){while(~scanf("%d%d",&m+!x,&n))for(i=x;i>=n;i--)a[i]=fmax(a[i],a[i-n]+m);printf("%d",a[x]);}

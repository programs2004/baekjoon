__int128 a[99]={1},m,n;main(i){for(scanf("%d%d",&m,&n);m--;)for(i=n;i;i--)a[i]+=a[i-1];for(m=a[n];m;m/=10)a[i++]=m%10;while(i--)putchar(a[i]+48);}

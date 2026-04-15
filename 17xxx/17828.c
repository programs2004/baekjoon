char s[1<<23];main(x,m,n){scanf("%d%d",&m,&n);memset(s,65,m);n-=m;if(n>0)while(m--){s[m]+=x=n<25?n:25;n-=x;}puts(n?"!":s);}

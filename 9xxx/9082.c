char a[101],i;main(m,n){scanf("%d",&m);while(m--){scanf("%*d%s%*s",a);for(i=n=0;a[i];i++)n+=a[i]-48;printf("%d ",(n+2)/3);}}

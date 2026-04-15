i,j;main(n){scanf("%d",&n);for(i=-n+1;i<n;i++,puts(""))for(j=0;j<n+abs(i);j++)putchar(j<n-abs(i)-1?32:42);}

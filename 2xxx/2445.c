i,j;main(n){scanf("%d",&n);for(i=-n+1;i<n;i++,puts(""))for(j=0;j<n*2;j++)putchar(j<n-abs(i)|j>=n+abs(i)?42:32);}

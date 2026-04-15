i,j;main(n){scanf("%d",&n);for(i=n;i--;puts("*"))for(j=0;j<n*2-i-2;j++)putchar(!i|i==j?42:32);}

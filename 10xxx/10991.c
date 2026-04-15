i,j;main(n){scanf("%d",&n);for(i=n;i--;puts(""))for(j=0;j<n*2+~i;j++)putchar(j<i|(i+j)%2?32:42);}

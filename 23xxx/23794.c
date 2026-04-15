i,j;main(n){scanf("%d",&n);n++;for(i=0;i<=n;i++){for(j=0;j<n;j++)putchar(i&&j&&i-n?32:64);puts("@");}}

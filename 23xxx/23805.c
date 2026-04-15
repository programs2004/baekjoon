i,j;main(n){scanf("%d",&n);for(i=0;i<n*5;i++){for(j=0;j<n*5;j++)putchar(j/n%2?i<n&j/n==1|i>=n*4&j/n==3?64:32:64);puts("");}}

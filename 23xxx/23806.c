i,j;main(n){scanf("%d",&n);for(i=0;i<n*5;i++){for(j=0;j<n*5;j++)putchar(i<n|j<n|i>=n*4|j>=n*4?64:32);puts("");}}

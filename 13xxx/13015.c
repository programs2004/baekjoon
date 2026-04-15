i,j,k;main(n){scanf("%d",&n);n--;for(i=-n;i<=n;i++){for(j=0;j<n*3+abs(i);j++)if(k=n-abs(i))putchar(k==j|k+n==j|n*3-k==j?'*':' ');else putchar(k<=j&j<=k+n|n*3-k<=j&j<=n*4-k?'*':' ');puts("*");}}

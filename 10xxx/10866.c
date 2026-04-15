a['~~'];x,m,n;main(i,j){for(i=j=1e4;~scanf("%s%d",&m,&n);n=-1)n>0?a[x%79?--j:i++]=n:printf("%d "+~n,m&1?x&1?j/i:i-j:i-j?a[m%4?m&4?i-1:j:x&4?--i:j++]:-1);}

main(m,n,k){scanf("%d%d%d",&m,&n,&k);n=-~k/-~n;n-=!(n%13);k=(m+n-1)/n;m%=n;printf("%d",k+!(!m|m%13|k>1&n-m>1));}

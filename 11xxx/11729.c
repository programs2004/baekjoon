n;h(a,b){n--&&h(a,a^b)|printf(" %d %d",a,b)|h(a^b,b);n++;}main(){printf("%d",(scanf("%d",&n)<<n)-1);h(1,3);}

long i,m,n;main(){scanf("%ld%d",&m,&n);if(n>__builtin_popcountl(m)){puts("-1");}else{for(i=1L<<54;n>1;i/=2)if(m&i){printf("%ld ",m-=i);n--;}puts("0");}}

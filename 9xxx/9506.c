i,s;main(n){while(scanf("%d",&n),~n){for(i=s=0;++i<n;n%i||(s+=i));if(n-s)printf("%d is NOT perfect. ",n);else for(printf("%d = 1 ",n),i=1;++i<n;n%i||printf("+ %d ",i));}}

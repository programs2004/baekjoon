long m,n;main(i,j){scanf("%d%ld",&m,&n);for(i=m;i;i--){if(n>i-1){printf("%d ",i);n-=i-1;}else{printf("%d ",n+1);break;}}for(j=1;j<=i;j++)if(j!=n+1)printf("%d ",j);}

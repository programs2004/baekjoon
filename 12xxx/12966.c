long m,n,i,j,k;main(){scanf("%ld%ld",&m,&n);while(i*i<m+n)i++;if(i*i!=m+n|m==2|n==2){puts("-1");return 0;}for(;i>=2&m>2;i--){if(m>=i*2-1){m-=i*2-1;k++;}}printf("%d",k+m);}

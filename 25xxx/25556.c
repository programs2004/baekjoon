a[5]={-1},i,j,k;main(m,n){scanf("%d",&m);for(i=0;i<m;i++){scanf("%d",&n);k=0;for(j=1;j<=4;j++)k=a[j]<n&a[k]<a[j]?j:k;if(!k)break;a[k]=n;}puts(i<m?"NO":"YES");}

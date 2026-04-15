a[1<<17][2];i,j,k;main(n){for(gets(&n);~scanf("%d",&n);printf("%.f ",fmax(a[n][0],a[n][1])))for(i=2;i--;)for(j=0;j++<n;)for(scanf("%d",a[j]+i),k=2;k--;a[j][!k]+=!i*fmax(a[j-1][k],a[j-2][k]));}

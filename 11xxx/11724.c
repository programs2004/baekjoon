a[1001][1001],b[999];m,n,i;f(i,j){for(b[i]=j=1;n/j;j++)b[j]||a[i][j]&&f(j);}main(j){while(~scanf("%d%d",&i+!n,&j+!n))a[i][j]=a[j][i]=1;for(;n;f(n--))m+=!b[n];printf("%d",m);}

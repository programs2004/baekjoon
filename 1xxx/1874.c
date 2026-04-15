a[1<<17],b[1<<18];i,j,k;main(m,n){for(gets(a);~scanf("%d",&n);i--,j++)while(a[i-1]<n)a[i++]=b[++j]=m++;for(i&&puts("NO");k++<j;i||puts(b[k]?"+":"-"));}

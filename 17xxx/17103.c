a[1<<20];i,j,k;main(n){for(i=1;i++<1e3;)if(!a[i])for(j=1;i*j++<1e6;a[i*j]++);for(;~scanf("%d",&n);k++&&printf("%d ",j-1))for(i=j=1;i++<n/2;a[i]|a[n-i]||j++);}

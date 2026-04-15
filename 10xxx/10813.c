a[99];i,j;main(m,n){while(~scanf("%d%d",&m,&n))for(a[m]^=a[n]^(a[n]=a[m]);i++<m;a[i]=i);while(a[++j])printf("%d ",a[j]);}

a[99];i,j;main(m,n){while(~scanf("%d%d",&m,&n)){while(i&&m<n)a[m++]^=a[n]^(a[n--]=a[m]);while(i++<m)a[i]=i;}while(a[++j])printf("%d ",a[j]);}

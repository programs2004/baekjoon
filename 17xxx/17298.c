a[1<<20],b[1<<20],c[1<<20],n,i,j;main(k){while(~scanf("%d",a+n))n++;for(;++j<n;b[++i]=j)while(i&&a[b[i]]<a[j])c[b[i--]]=a[j];while(k<n)printf("%d ",c[k++]?:-1);}

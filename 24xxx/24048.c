#define F(x) (a[x]==b[x])
a[1<<19],b[1<<19],c[1<<19],i,j,k,l,s,t;main(m,n){scanf("%d%d",&m,&n);for(i=0;i++<m;scanf("%d",a+i));for(i=0;i++<m;scanf("%d",b+i));for(i=0;i++<m;s+=a[i]!=b[i]);for(k=0;++k<m;c[k]=k);t=s==0;for(k--;i=k;){for(j=k=0;j++<i;){if(a[l=c[j]]>a[l+1]){s+=F(l)+F(l+1);a[l]^=a[l+1]^=a[l]^=a[l+1];s-=F(l)+F(l+1);l>1?c[++k]=l-1:0;t|=s==0;if(t||--n==0)i=k=0;}}}putchar(t|48);}

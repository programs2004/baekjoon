a[1<<19],i,j;f(x){return a[x]-x?a[x]=f(a[x]):x;}main(m,n){while(i++<3e5)a[i]=i;for(gets(&m);~scanf(m="%d %d",&m,&n);a[f(m)]=f(n));while(j++<3e5&f(1)==f(j));printf(m,1,j);}

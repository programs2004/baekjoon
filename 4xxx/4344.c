a[999],i,s;main(m,n){for(gets(a);~scanf("%d",&n);printf("%.3f%%\n",m*1e2/n+1e-4)){for(s=m=i=0;i++<n;s+=a[i])scanf("%d",a+i);while(--i)m+=s/n<a[i];}}

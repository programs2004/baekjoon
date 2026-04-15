long p,q=1L<<32,r,s;a[1<<20];main(m,n){while(~scanf("%d",a-m--));for(;p+1<q;s<*a?q=r:(p=r))for(r=(p+q)/2,n=s=0;++n<~m;s+=fmax(0,a[n]-r));printf("%d",p);}

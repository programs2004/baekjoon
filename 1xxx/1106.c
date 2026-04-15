a[999],p,q,r,s;main(){memset(a+1,9,4e3);while(~scanf("%d%d",&q+!p,&s+!r))for(r=0;r++<p;a[r]=fmin(a[r],a[r>s?r-s:0]+q));printf("%d",a[p]);}

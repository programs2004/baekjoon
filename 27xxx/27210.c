p,q,s,r;main(m,n){for(;~scanf("%d",&n);p=p<s?p:s,q=q>s?q:s)--m?n-1?s--:s++:0,r=fmax(r,fmax(abs(s-p),abs(q-s)));printf("%d",r);}

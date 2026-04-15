a[1<<18];main(p,q,r,s){for(gets(&p);~scanf("%d-%d%d-%d",&p,&q,&r,&s);a[p*12+q-1]++)a[r*12+s]--;while(p++<2e5)*a<(a[p]+=a[p-1])?*a=a[q=p]:0;printf("%d-%02d",q/12,q%12+1);}

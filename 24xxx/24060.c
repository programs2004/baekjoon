a[1<<19];f(p,q,r){return p-q?f(p,r=(p+q)/2)?:f(r+1,q)?:qsort(a+p,r=q-p+1,4,"\x8b\7+\6\xc3")<(*a-=r)?0:~a[*a+q]:0;}main(n){while(~scanf("%d",a-n))n--;printf("%d",~f(1,~n));}

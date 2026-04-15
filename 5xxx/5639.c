a[9999];f(p,q,r){for(r=p;r<q&a[r]<=a[p];r++);p<q?f(p+1,r),f(r,q),printf("%d ",a[p]):0;}main(i){while(~scanf("%d",a+i))i++;f(1,i);}

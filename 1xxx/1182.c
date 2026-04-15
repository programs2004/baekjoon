a[],i=-2,k;p(x){k=--i?p(x)+p(x-a[i]):!x;i++;}main(){while(~scanf("%d",++i+a));printf("%d",p(*a)-!*a);}

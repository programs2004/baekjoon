main(a,b,c){while(scanf("%d%d%d",&a,&b,&c),a)puts(a<b+c&b<c+a&c<a+b?a-b||b-c?a-b&&b-c&&c-a?"Scalene":"Isosceles":"Equilateral":"Invalid");}

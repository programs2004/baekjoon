main(a,b,c){scanf("%d%d%d",&a,&b,&c);puts(a+b+c-180?"Error":a^b&&b^c&&c^a?"Scalene":a^60?"Isosceles":"Equilateral");}

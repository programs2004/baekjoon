float k=1.047197;main(a,b,c,d,e,f){scanf("%d%d%d%d%d%d",&a,&b,&c,&d,&e,&f);k*=abs(a*(d-f)+c*(f-b)+e*(b-d));printf("%f %f",(b+d+f)*k,(a+c+e)*k);}

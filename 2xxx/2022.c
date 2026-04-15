double x,y,c,p,q,r,s,h1,h2;main(){scanf("%lf%lf%lf",&x,&y,&c);q=fmin(x,y);while(q-p>1e-6){r=(p+q)/2.0;h1=sqrt(x*x-r*r);h2=sqrt(y*y-r*r);if((h1*h2)/(h1+h2)<c)q=r;else s=p=r;}printf("%.3f",s);}

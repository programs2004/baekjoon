#define _(p,q,r,s)p=s(p,r)+x,q=s(q,r)+z,r=s(p-x,q-z)+y
a,b,c,d,e,f;main(x,y,z){for(gets(&x);~scanf("%d%d%d",&x,&y,&z);_(a,b,c,fmax))_(d,e,f,fmin);printf("%.f %.f",fmax(a,b>c?b:c),fmin(d,e<f?e:f));}

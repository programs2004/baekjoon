d,e,f;main(a,b,c){for(gets(&a);~scanf("%d%d%d",&a,&b,&c);d=a,e=b)a+=e<f?e:f,b+=d<f?d:f,f=c+=d<e?d:e;printf("%g",fmin(a,b<c?b:c));}

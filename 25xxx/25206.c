x,m,n;main(s){while(~scanf("%*s%d.0%s",&x,&s))s%8?m+=x,n+=x*=12-s%8*2-s/74%4:0;printf("%f",n/2./m);}

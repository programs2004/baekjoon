char*p,s[99];main(n){for(;gets(p=s),strcmp(p,".");puts(n|*p?"no":"yes"))for(n=0;*p*!(*p==41&&s[--n]-40||*p==93&&s[--n]-91);p++)*p-40&&*p-91||(s[n++]=*p);}

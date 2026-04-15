long p,q,r,s,ans;main(c){while(~(c=getchar())){if(c<p){if(q+1==1<<26)ans+=r*s;q=r=s=0;}p=c;q|=1<<(c-65);r+=c==65;s+=c==90;}printf("%ld",ans);}

char a[101],b[101],i;f(p,q,r,s){if(p<=q){s=a[p];for(r=i=p;i<=q;i++)if(s>a[i])s=a[r=i];b[r]=1;for(i=0;a[i];i++)if(b[i])putchar(a[i]);puts("");f(r+1,q);f(p,r-1);}}main(n){scanf("%s%n",a,&n);f(0,n-1);}

a[501],b[99];m,n;main(i,j){for(gets(a);~scanf("%d%d",&i,&j);a[i]=j)n++;for(i=501;--i;b[j]=a[i],m+=m<j)for(j=0;a[i]&&j<m&a[i]<b[++j];);printf("%d",n-m);}

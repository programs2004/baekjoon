a[999][6],b[6],c[6];m,n;main(i,j){for(strcpy(gets(a),"ChongChong");~scanf("%s%s",b,c);m+n-1||strcpy(a+i++,n?b:c))for(j=m=n=0;j<i;n|=!strcmp(a+j++,c))m|=!strcmp(a+j,b);printf("%d",i);}

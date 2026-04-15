char a[1<<20],b[27];c[26];main(i,j){scanf("%s%s",a,b);for(i=0;a[i];i++)for(j=0;b[j];j++)if(a[i]==b[j]&&!j|c[j-1]){c[j]++;c[j-1]-=!!j;}printf("%d",c[j-1]);}

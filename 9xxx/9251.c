char a[999],b[999];c[1001][1001];i;main(j){for(gets(a+1),gets(b+1);a[++i];)for(j=0;b[++j];c[i][j]=a[i]-b[j]?fmax(c[i][j-1],c[i-1][j]):c[i-1][j-1]+1);printf("%d",c[i-1][j-1]);}

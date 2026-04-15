a[99][101],b[99];m,n,i,j;f(i,j){b[i]=--m;for(j=n;j;j--)b[j]||a[i][j]&&f(j);}main(){while(~scanf("%d%d",&i+!n,&j))i?a[i][j]=a[j][i]=1:0;f(1);printf("%d",~m);}

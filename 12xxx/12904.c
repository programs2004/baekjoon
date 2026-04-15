char a[1001],b[1001];i;main(m,n){scanf("%s%s",a,b);m=strlen(a);n=strlen(b);while(m<n){if(b[--n]>65)for(i=0;i<n/2;i++)b[i]^=b[n+~i]^=b[i]^=b[n+~i];b[n]=0;}printf("%d",!strcmp(a,b));}

char a[1001],b[1001];i,j,k,m,n;main(){scanf("%s%s",a,b);for(i=0;b[i];i+=m){for(j=m=0;a[j];j++){for(k=0;a[j+k]*b[i+k];k++)if(a[j+k]!=b[i+k])break;m=m>k?m:k;}n++;}printf("%d",n);}

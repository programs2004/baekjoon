char a[41];b[41]={1},i;main(n){scanf("%s%n",a,&n);for(i=1;i<=n;i++){if(a[i-1]>48)b[i]=b[i-1];if(a[i-2]==49|a[i-2]==50|a[i-2]==51&a[i-1]<53)b[i]+=b[i-2];}printf("%d",b[n]);}

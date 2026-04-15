char a[5001];b[5001]={1},i;main(n){scanf("%s%n",a,&n);for(i=1;i<=n;i++){if(a[i-1]>48)b[i]=b[i-1];if(a[i-2]==49|a[i-2]==50&a[i-1]<55)b[i]+=b[i-2];b[i]%=1000000;}printf("%d",b[n]);}

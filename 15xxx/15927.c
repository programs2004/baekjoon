char s[1<<19];i,j;main(n){scanf("%s%n",s,&n);for(i=1;i<n;i++)if(s[i]!=s[i-1])break;for(j=0;j<n;j++)if(s[j]!=s[n-j-1])break;printf("%d",i<n?j<n?n:n-1:-1);}

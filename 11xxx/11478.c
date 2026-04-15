char s[999];m,n;main(i,j){for(gets(s);s[m++];)for(i=-1;s[m+i++];)for(j=i;s[m+j++]?strncmp(s+i,s+j,m):!++n;);printf("%d",n);}

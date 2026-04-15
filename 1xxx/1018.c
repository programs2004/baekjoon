char a[52][51];m,n,p,q,j,k,l;main(i){while(~scanf(q="%s%n",a+n++,&m));while(i++<n-9)for(j=m-8;j--;p=32<p?64-p:p,q=p<q?p:q,p=0)for(k=8;k--;)for(l=8;l--;p+=(k+l)&1^a[i+k][j+l]&1);printf("%d",q);}

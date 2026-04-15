char s[51];i,j,cnt,max,ans;main(m,n){scanf("%s%n%d",s,&m,&n);for(i=0;i<m-n;i++){int a[128]={cnt=max=0};for(j=i;j<m;j+=m-n){cnt++;max=fmax(max,++a[s[j]]);}ans+=cnt-max;}printf("%d",ans);}

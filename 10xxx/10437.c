x,y;main(m,n){scanf("%d",&m);while(m--){scanf("%d%d%d",&n,&x,&y);if(x<y)printf("%d 2 %d %d\n",n,x,y);else if(y<4)printf("%d NO PATH\n",n);else printf("%d 6 1 2 3 %d %d %d\n",n,x-y+5,x+2,x+3);}}

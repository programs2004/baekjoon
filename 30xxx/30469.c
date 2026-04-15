main(a,b,c){scanf("%d%d%d",&a,&b,&c);if(b/10-5&&b/10%2){for(printf("%d%d",a,a%10>8?7:1);c-->5;printf("1"));printf("%d",b);}else puts("-1");}

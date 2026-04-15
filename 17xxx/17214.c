a,b;main(c){scanf("%d%c%d",&a,&c,&b);c<32?b=a,a=0:0;a&&printf(a-2?a+2?"%dxx":"-xx":"xx",a/2);a&&b>0&&putchar(43);b&&printf(b-1?b+1?"%dx":"-x":"x",b);printf(a|b?"+W":"W");}

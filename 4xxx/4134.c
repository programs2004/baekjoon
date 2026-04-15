long m,n;main(i){for(;~scanf("%u",&n);--i&&printf("%u ",n>2?n-1:2))for(m=1;m*m<n;n++)for(m=1;n%++m&&m*m<n;);}

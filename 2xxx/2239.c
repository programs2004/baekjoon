#define R(x)for(i=0;i<x;i++)
a[],b[81],i,k;f(n,i){if(n/k){R(81)printf(i%9>7?"%d\n":"%d",a[i]);exit(0);}int j=b[n],c[10]={};R(81)c[a[i]]|=i/9==j/9|i%9==j%9|i/27==j/27&i%9/3==j%9/3;R(10)c[a[j]=i]||f(n+1),a[j]=0;}main(){R(81)scanf("%1d",a+i),k+=!a[b[k]=i];f(0);}

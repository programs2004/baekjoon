#include <math.h>
#include <stdio.h>
int main(void){int n;scanf("%d",&n);int a=0,b=0;for(int i=0;i<n;i++){char c;scanf(" %c",&c);if(c=='D')a++;else b++;if(abs(a-b)>1)break;}printf("%d:%d",a,b);}

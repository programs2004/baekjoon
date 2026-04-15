#include <stdio.h>
int scan(void){int c;while(isspace(c=getchar_unlocked()));int num=0;do{num*=10;num+=c-'0';}while(isdigit(c=getchar_unlocked()));return num;}int main(void){int n=scan();long a=0,b=0,c=0;for(int i=0;i<n;i++){long num=scan();a+=num;b+=num*num;c+=num*num*num;}printf("%ld",(a*a*a-a*b*3+c*2)/6);}

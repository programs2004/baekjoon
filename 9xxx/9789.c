#pragma GCC optimize("O3")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#include <stdio.h>
#include <stdbool.h>
long arr[2000][32];void set(long arr[],int idx){arr[idx/64]|=1L<<idx%64;}bool get(long arr[],int idx){return arr[idx/64]>>idx%64&1;}int read_int(void){char c;while(isspace(c=getchar_unlocked()));int num=0;do{num*=10;num+=c-'0';}while(isdigit(c=getchar_unlocked()));return num;}int main(void){int V=read_int();int E=read_int();for(int i=0;i<E;i++){int u=read_int();int v=read_int();set(arr[u],v);}for(int i=0;i<V;i++)set(arr[i],i);for(int i=0;i<V;i++){for(int j=0;j<V;j++){if(!get(arr[j],i))continue;for(int k=0;k<32;k++)arr[j][k]|=arr[i][k];}}int Q=read_int();for(int i=0;i<Q;i++){int u=read_int();int v=read_int();putchar_unlocked(get(arr[u],v)|'0');putchar_unlocked('\n');}}

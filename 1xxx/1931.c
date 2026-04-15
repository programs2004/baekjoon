typedef struct{int x,y;}T;T a[1<<17];i,j,k;f(T*p,T*q){return q->y-p->y?:q->x-p->x;}main(){for(gets(a);~scanf("%d%d",a+i,&a[i].y);i++);for(qsort(a,i,8,f);i--;j<=a[i].x?j=a[i].y,k++:0);printf("%d",k);}

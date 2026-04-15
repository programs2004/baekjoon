typedef struct{int x,y;}T;f(T*p,T*q){return q->y-p->y?:q->x-p->x;}T a[1<<17];i;main(s){for(gets(a);~scanf(s="%d %d ",a+i,&a[i].y);i++);for(qsort(a,i,8,f);i--;printf(s,a[i],a[i].y));}

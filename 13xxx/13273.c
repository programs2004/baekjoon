#define IF1(x,y)else if(n>=x)n-=x,printf(y);
#define IF2(x,y,z)else if(s[i-1]==x&s[i]==y)n+=z,i--;
#define IF3(x,y)else if(s[i]==x)n+=y;
char s[99];f(n){while(n>0){if(0);IF1(1000,"M")IF1(900,"CM")IF1(500,"D")IF1(400,"CD")IF1(100,"C")IF1(90,"XC")IF1(50,"L")IF1(40,"XL")IF1(10,"X")IF1(9,"IX")IF1(5,"V")IF1(4,"IV")IF1(1,"I")}}g(){int n=0,i=strlen(s);while(i--){if(0);IF2('C','M',900)IF3('M',1000)IF2('C','D',400)IF3('D',500)IF2('X','C',90)IF3('C',100)IF2('X','L',40)IF3('L',50)IF2('I','X',9)IF3('X',10)IF2('I','V',4)IF3('V',5)IF3('I',1)}printf("%d",n);}main(m,n){scanf("%d ",&m);while(m--){gets(s);if(n=atoi(s))f(n);else g();puts("");}}

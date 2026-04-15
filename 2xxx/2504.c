char s[31],i,ans;f(x,y){for(y=0;s[i]!=x;i++){if(s[i]=='('){i++;y+=2*f(')');}else if(s[i]=='['){i++;y+=3*f(']');}else{ans=1;break;}}return y?:1;}main(){scanf("%s",s);printf(ans?"0":"%d",f(0));}

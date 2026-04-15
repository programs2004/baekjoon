#include <stdio.h>
int main(void){char s[1001];scanf("%s",s);int ans=0;for(int i=0;s[i+3];i++)ans+=!strncmp(s+i,"DKSH",4);printf("%d",ans);}

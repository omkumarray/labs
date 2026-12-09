#include<stdio.h>
#include<string.h>

int main(){
    char str[20],str1[20];
    int i,len;
    scanf("%[^\n]",str);
    len = strlen(str);
 
    for(i=0;i<len;i++){
        str1[i]=str[i]^127;
        printf("%d ",str1[i]);
    }
    printf("\n");

    for(i=0;i<len;i++){
        str1[i]=str1[i]^127;
        printf("%c",str1[i]);
    }

}


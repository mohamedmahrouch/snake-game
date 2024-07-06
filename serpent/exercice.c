//QUESTION 1:
#include <stdio.h>
#include <string.h>
int main(){
    int i,j;
    char t[100];
    printf ("enter une chaine de caractere :");
    gets(t);
    for(i=0,j=strlen(t)-1;i<=j;i++,j--){
        if (i!=j)
        printf("%c%c",t[i],t[j]);
        else
        printf("%c",t[i]);
    }
  
    
    return 0;
}
//QUESTION 2:
#include <stdio.h>
#include <string.h>
int main(){
    int i,j;
    char t[]={'E','A','E',' ','L','O','G','A','N','M','X','\0'};
    for(i=0,j=strlen(t)-1;i<=j;i++,j--){
        if (i!=j)
        printf("%c%c",t[i],t[j]);
        else
        printf("%c",t[i]);
    }
  
    
    return 0;
}
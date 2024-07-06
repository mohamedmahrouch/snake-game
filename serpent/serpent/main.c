#include<stdio.h>
#include<string.h>
void crypte(char *cMsg){
int i;
for(i=0; i<strlen(cMsg); i++)
if( (cMsg[i]>=65 && cMsg[i]<=90) || (cMsg[i]>=97 && cMsg[i]<=122) ) cMsg[i]-=5;
puts(cMsg);
}   
int main(){
char C[200];
char choix;
do{
printf("saisir la chaine de caractere qui deja crypter: ");
gets(C);
printf("Votre chaine de caractere qui deja crypter est: %s\n",C);
printf("Votre chaine de caractere apres de  decryptage est: ");
crypte(C);
printf("Voulez-vous continuer:\nO: Oui\t N: Non\n ");
scanf(" %c",&choix);
}while(choix==79);
}
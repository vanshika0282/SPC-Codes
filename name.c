#include<stdio.h>
#include<string.h>
int main()
{
     char name[]="anmol";
     char name1[6]={'a','n','m','o','l'};
     printf("%s\n",name);
     printf("%s\n",name1);
     for(int i=0;i<strlen(name1);i++)
     {
         printf("%c\n",name1[i]);
     }
char name[10];
 scanf("%9s",name);
printf("%s",name); // if you dont want to read the space
char name1[20];
fgets(name1,sizeof(name1),stdin);
printf("%s",name1); //it reads the space between the output
}
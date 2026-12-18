#include<stdio.h>
#include<string.h>
int main()
{
    //string dsc1;
    char name[20]="infant";
    char name1[]="sanjay";
    char name2[]={'g','a','1','s','t'};
    printf("%s\n",name);
    //user input
    char name3[20];
    scanf("%s",&name3);
    printf("%s\n",name3);
    getchar();
    char greet[30];
    fgets(greet,sizeof(greet),stdin);
    printf("%s",greet);
    //string function
    char programming[30]="java programming";
    printf("%d\n",strlen(programming));
    char a[20]="node.js";
    char b[20];
    strcpy(a,b);
    printf("%s\n",b);
    //strcat
    char c[20]="hello";
    char d[]="world";
    strcat(c,d);
    printf("%s\n",d);
    //strcmp
    char e[20]="hello";
    char f[]="world";
    printf("%s\n",strcmp(e,f));
    //strrev
    char g[20]="java script";
    strrev(g);
    printf("%s\n",g);
    //ASCII
 //char ch;
//scanf("%c",&ch);
 // printf("%d\n",ch);
 // int ch;
 // scanf("%d,&ch);
 // char ch='A';
 // ch=ch+32;
  //printf("%c",ch);

    }
    
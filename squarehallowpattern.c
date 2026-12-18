#include<stdio.h>
int main(){
    int n=10,k=n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=k;j++){
            if(i==1 || j==1 || j==n)
            printf("* ");
        else
        printf(" ");
        }
        printf("\n");
        }
    }

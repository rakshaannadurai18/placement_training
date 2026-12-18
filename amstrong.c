#include<stdio.h>
void armstrong(int n){
    int count=0,temp=n,temp1=n;
    while(n!=0){
        count++;
        n=n\10;
    }
    int total=0;
    while(temp!=){
        int rem=temp%10;
        int sum=1;
        for(i=1;i<=count;i++)
        sum=sum*rem;
    }
    total=total+sum;
    temp=temp/10;
}
if(temp==total){
    printf("true");
}
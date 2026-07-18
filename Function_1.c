#include<stdio.h>

int add(int a,int b,int c){

    int d=a+b+c;

    return d;

}

int main(){
    
    int sum=add(10,20,30);
    printf("%d\n",sum);

    return 0;

}
#include<stdio.h>
int add(int a,int b);    //declaration
int sum=0;
int main(){
 printf("The Sum is:%d",add(2,4));
 return 0;
}
int add(int a,int b){
    return a+b;
}

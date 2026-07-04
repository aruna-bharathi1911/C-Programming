#include<stdio.h>
int add(int a,int b);
int sub(int a,int b);
void printLine(int r);
int main(){
    printLine(add(10,12));
    printLine(sub(20,10));
    printLine(add(100,128));
    printLine(sub(250,100));
    return 0;
}
int add(int a,int b){
    return a+b;
}
int sub(int a,int b){
    return a-b;
}
void printLine(int r){
    printf("\n%d",r);
}


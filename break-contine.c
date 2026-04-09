#include<stdio.h>
int main(){

    for(int i=1; i<=50;i++){
if(i==20){
    break;
}
if(i==6){
    continue;;
}
        printf("%d\n",i);
    }
}
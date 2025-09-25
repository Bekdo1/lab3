#include<stdio.h>

int main(){
    int x,y;
    x=1;
    y=10;
    while (y>=2){
        printf("%d" "\n", x);
        x=x*y;
        y=y-1;
    }
}
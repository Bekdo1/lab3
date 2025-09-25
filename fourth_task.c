#include<stdio.h>

int main(){
    double y,z;
    y=1;
    scanf("%lf", &z);
    for(int i=1; i<=z; i++){
        y=y*((2*i)*(2*i))/((2*i-1)*(2*i+1));
    }
    printf("%lf", y);
}
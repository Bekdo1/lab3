#include<stdio.h>

int main(){
    double y,z;
    y=0;
    z=1;
    for(int i=1; i<=20; i++){
        for(int j=1; j<=i; j++){
            z=z*j;
        }
        y=y+(1/z);
        z=1;
    }
    printf("%lf", y+1);
}
#include<stdio.h>

int main(){
    double y,z;
    y=1;
    scanf("%lf", &z);
    for(int i=1; i<=z; i++){
        if(i%2==0){
            y=y+(1.0/(2*i+1));
        }
        else{
            y=y-(1.0/(2*i+1));
        }
    }
    printf("%lf", y);
}
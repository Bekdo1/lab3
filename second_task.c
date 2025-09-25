#include<stdio.h>

int main(){
    int x,y,z;
    scanf("%d", &y);
    z=0;
    for(x=1; x<y; x++){
        if(y%x==0){
            z=z+x;
        }
    }
    printf("%d", z);
}
#include <stdio.h>
#include <stdlib.h>
int primecheck(int n){
    if (n < 2) return 0;
    if(n == 2) return 1;
    if (n % 2 == 0) return 0;
    for(int i = 3;i * i <= n; i+=2){
        if( n % i == 0){
           return 0;
        }
    }
    return 1;
}
int main(){
    int x,posit=0;
    scanf("%d",&x);
    if(x < 2){
        printf("ERROR!");
        return 0;
    }
    if(primecheck(x) != 1){
        printf("Unrelated");
        return 0;
    }

    for(int i = 2;i <= x;i++){
        if(primecheck(i)==1){
            posit++;
        }
    }  

    int l2 = posit % 100;
    int l1 = posit % 10;
    
    if (l2 >= 11 && l2 <= 13) {
        printf("%dth", posit);
    } else if (l1 == 1) {
        printf("%dst", posit);
    } else if (l1 == 2) {
        printf("%dnd", posit);
    } else if (l1 == 3) {
        printf("%drd", posit);
    } else {
        printf("%dth", posit);
    }
    return 0;
    
}
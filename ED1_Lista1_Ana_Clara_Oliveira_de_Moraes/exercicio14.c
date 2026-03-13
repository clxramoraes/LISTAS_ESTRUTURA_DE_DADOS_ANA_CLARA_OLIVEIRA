#include <stdio.h>
int main(){
    int n, somaPar=0, contImpar=0;
    for(int i=0;i<6;i++){
        scanf("%d",&n);
        if(n%2==0){
            printf("Par: %d\n",n);
            somaPar+=n;
        }else{
            printf("Impar: %d\n",n);
            contImpar++;
        }
    }
    printf("Soma pares: %d\n",somaPar);
    printf("Quantidade impares: %d\n",contImpar);
    return 0;
}
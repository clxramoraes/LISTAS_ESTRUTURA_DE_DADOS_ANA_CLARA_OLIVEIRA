#include <stdio.h>
int main(){
    float v[5], soma=0, maior, menor;
    for(int i=0;i<5;i++){
        scanf("%f",&v[i]);
        soma+=v[i];
    }
    maior=menor=v[0];
    for(int i=1;i<5;i++){
        if(v[i]>maior) maior=v[i];
        if(v[i]<menor) menor=v[i];
    }
    printf("Valores:\n");
    for(int i=0;i<5;i++) printf("%.2f ",v[i]);
    printf("\nMaior: %.2f\nMenor: %.2f\nMedia: %.2f\n",maior,menor,soma/5);
    return 0;
}
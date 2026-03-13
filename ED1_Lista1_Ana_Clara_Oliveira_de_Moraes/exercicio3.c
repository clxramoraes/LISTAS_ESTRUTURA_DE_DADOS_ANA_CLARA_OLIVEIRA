#include <stdio.h>
int main(){
    float v[10], q[10];
    for(int i=0;i<10;i++){
        scanf("%f",&v[i]);
        q[i]=v[i]*v[i];
    }
    printf("Vetor original:\n");
    for(int i=0;i<10;i++) printf("%.2f ",v[i]);
    printf("\nQuadrados:\n");
    for(int i=0;i<10;i++) printf("%.2f ",q[i]);
    return 0;
}
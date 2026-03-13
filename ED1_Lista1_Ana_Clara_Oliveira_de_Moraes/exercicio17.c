#include <stdio.h>
int main(){
    int a[5], y[5], soma[5], prod[5];
    for(int i=0;i<5;i++) scanf("%d",&a[i]);
    for(int i=0;i<5;i++) scanf("%d",&y[i]);
    for(int i=0;i<5;i++){
        soma[i]=a[i]+y[i];
        prod[i]=a[i]*y[i];
    }
    printf("Soma:\n");
    for(int i=0;i<5;i++) printf("%d ",soma[i]);
    printf("\nProduto:\n");
    for(int i=0;i<5;i++) printf("%d ",prod[i]);
    return 0;
}
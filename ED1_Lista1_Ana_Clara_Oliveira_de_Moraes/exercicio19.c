#include <stdio.h>
int main(){
    int v[10], num, existe;
    for(int i=0;i<10;i++){
        do{
            scanf("%d",&num);
            existe=0;
            for(int j=0;j<i;j++){
                if(v[j]==num){
                    existe=1;
                    printf("Numero repetido, digite outro\n");
                }
            }
        }while(existe);
        v[i]=num;
    }
    for(int i=0;i<10;i++) printf("%d ",v[i]);
    return 0;
}
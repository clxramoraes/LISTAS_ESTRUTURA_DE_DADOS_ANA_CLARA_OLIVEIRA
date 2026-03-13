#include <stdio.h>
int main(){
    int a[10], b[10], inter[10], k=0, existe;
    for(int i=0;i<10;i++) scanf("%d",&a[i]);
    for(int i=0;i<10;i++) scanf("%d",&b[i]);
    for(int i=0;i<10;i++){
        for(int j=0;j<10;j++){
            if(a[i]==b[j]){
                existe=0;
                for(int x=0;x<k;x++) if(inter[x]==a[i]) existe=1;
                if(!existe) inter[k++]=a[i];
            }
        }
    }
    printf("Intersecao:\n");
    for(int i=0;i<k;i++) printf("%d ",inter[i]);
    return 0;
}
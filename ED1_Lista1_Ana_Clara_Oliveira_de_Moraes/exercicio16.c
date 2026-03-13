#include <stdio.h>
int main(){
    int a[10], b[10], uniao[20], k=0, existe;
    for(int i=0;i<10;i++) scanf("%d",&a[i]);
    for(int i=0;i<10;i++) scanf("%d",&b[i]);
    for(int i=0;i<10;i++) uniao[k++]=a[i];
    for(int i=0;i<10;i++){
        existe=0;
        for(int j=0;j<k;j++) if(b[i]==uniao[j]) existe=1;
        if(!existe) uniao[k++]=b[i];
    }
    for(int i=0;i<k;i++) printf("%d ",uniao[i]);
    return 0;
}
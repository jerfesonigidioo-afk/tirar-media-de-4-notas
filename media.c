
#include <stdio.h>
 
int main(){

    int a;
    int b;
    int c;
    int d;

    printf("escolha um numero\n");
    scanf("%d",&a);
    printf("outro agr\n");
    scanf("%d",&b);
    printf("escolha um numero\n");
    scanf("%d",&c);
    printf("outro agr\n");
    scanf("%d",&d);

    int media = a+b+c+d;
    float resultado = (float) media/4;

    printf("a media e:%.2f\n", resultado);








    return 0;
}
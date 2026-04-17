#include <stdio.h>

int main (){
int a[3][4];
int k[3];
int i, j, cont=0;
printf("digite os números que compõem a matriz .");
for (i=0; i<3; i++){
    for(j=0; j<4; j++){
        printf("a[%d][%d]:", i, j);
        scanf("%d", &a[i][j]);
        }
}
for(i=0; i<3; i++){
    k[i] = 0;
    for(j=0; j<4; j++){
        k[i] += a[i][j];
    }
}
for(i=0; i<3; i++){
    cont += k[i];

}
printf("a soma de cada linha e igual a");
    for(i=0; i<3; i++){
    printf ("\n%d, %d", i, k[i]);
    }
printf("a soma dos elementos do vetor e igual a %d", cont);
}

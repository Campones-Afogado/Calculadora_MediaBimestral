#include <stdio.h>
#include <stdlib.h>

int main()
{
    char loop;
    do{
    float nota;
    float placeholder;
    int counter;
    int bimestre;
    counter = 0;
    bimestre = 1;
    nota = 0;
    printf("Calculadora de Media Simples Bimestral\n");
    while (counter != 4){
        printf("Insira a nota do %d° Bimestre\n", bimestre);
        scanf("%f", &placeholder);
        nota = nota + placeholder;
        bimestre++;
        counter++; }
    nota = nota/counter;
    if (nota >= 6){
        printf("Aprovado. Nota %.2f\n", nota); }
        else {
            printf("Reprovado. Nota %.2f\n", nota);
            nota = 6 - nota;
            printf("Faltaram %.2f pontos", nota); }
    printf("\nDigite s para continuar ou n parar\n");
    scanf(" %c", &loop); } while(loop == 's' || loop == 'S');

    return 0;
}

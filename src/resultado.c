#include <stdio.h>
#include "resultado.h"

// Exibe o resultado final do aluno
void exibirResultado(char nome[], float media) {
    printf("\n------------------------------------------\n");
    printf("\tAluno:  %s\n", nome);
    printf(" \tMedia:  %.2f\n", media); 

    if (media >= MEDIA_APROVACAO) {
        printf(" \tStatus: Aprovado\n"); 
    } else {
        printf(" \tStatus: Reprovado\n"); 
    }
    printf("------------------------------------------\n");
}
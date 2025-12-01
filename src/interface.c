#include <stdio.h>
#include "interface.h"

// Interface principal do programa vista pelo usuário 
void exibirMenu(void) {
    printf("\n----------------- Menu Principal -----------------\n");
    printf("\t1. Iniciar Cadastro de Notas\n");
    printf("\t2. Visualizar notas dos alunos\n");
    printf("\t3. Sair\n");
    printf("--------------------------------------------------\n");
    printf("Escolha uma opcao: ");
}
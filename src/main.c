/*
 * =====================================================================================
 *
 * Nome do Projeto:  Boletim Escolar
 * Autor(es):        Guilherme da Silva Rodrigues e Guilherme Vieira Lima.    
 *
 * =====================================================================================
 */

#include <stdio.h>
#include <stdlib.h> 
#include <locale.h> 
#include "interface.h"
#include "AnaliseProcessamento.h"
#include "resultado.h"

// Função principal que controla o fluxo do programa
int main() {
    
    int opcao;

    printf("\n---- Bem-vindo ao Sistema de Boletim Escolar! ----\n");

// Loop do menu principal 
    do {
        exibirMenu();
        opcao = obterOpcao();

        switch (opcao) {
            case 1:
                printf("\n1. Iniciando Cadastro de Notas...\n");
                iniciarAnalise(); 
                break;
            case 2:
                printf("\n2. Visualizando Notas dos Alunos...\n");
                visualizarResultados(); // CHAMA A FUNÇÃO DE VISUALIZAÇÃO
                break;
            case 3: // NOVO: Opção 3 para sair
                printf("\nSaindo do programa. Obrigado!\n");
                break;
            default:
                printf("\nErro: Opcao invalida! Tente novamente.\n");
        }

    } while (opcao != 3); // O loop continua até que a opção 3 (Sair) seja escolhida

    return 0;
}
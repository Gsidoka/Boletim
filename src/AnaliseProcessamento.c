/* Implementação das Funções */

#include <stdio.h>
#include <stdlib.h> 
#include <string.h>
#include <locale.h>
#include "interface.h" 
#include "AnaliseProcessamento.h"
#include "resultado.h" 


static IAluno alunos[MAX_ALUNOS]; 
// Contador de alunos cadastrados
static int numAlunos = 0; 

//Funcao auxiliar para limpar o buffer de entrada
static void limpar_buffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
//descarta caracteres restantes
    }
}

// Lê e retorna a opção do usuário
int obterOpcao(void) {
    int opcao;
    int resultadoScan;

    resultadoScan = scanf("%d", &opcao);

    if (resultadoScan != 1) {
        limpar_buffer();
        return -1;
    }
    
    limpar_buffer();
    return opcao;
}

// ----------------------------------------------------------------------
// Funções Principais (Refatoradas)
// ----------------------------------------------------------------------

// Inicia o cadastro de alunos
void iniciarAnalise(void) {
    
    int qtdAlunosACadastrar;

    if (numAlunos >= MAX_ALUNOS) {
        printf("\nERRO: Limite maximo de %d alunos cadastrados atingido.\n", MAX_ALUNOS);
        return;
    }

    // Validação para a quantidade de alunos a cadastrar, uma logica dentro de um laço para ir subtraindo os espaços disponiveis dentro do vetor MAX_ALUNOS
    // para que haja um limite de alunos a serem cadastrados e assim não permitindo que um valor alto demais quebre o programa  
    do {
        printf("Quantos alunos voce deseja cadastrar? (Max: %d): ", MAX_ALUNOS - numAlunos);
        if (scanf("%d", &qtdAlunosACadastrar) != 1) {
            limpar_buffer();
            qtdAlunosACadastrar = -1;
            printf("Entrada invalida. Por favor, digite um numero inteiro.\n");
        } else if (qtdAlunosACadastrar <= 0 || qtdAlunosACadastrar > (MAX_ALUNOS - numAlunos)) {
             printf("Quantidade invalida. Deve ser entre 1 e %d.\n", MAX_ALUNOS - numAlunos);
        }
        limpar_buffer();
    } while (qtdAlunosACadastrar <= 0 || qtdAlunosACadastrar > (MAX_ALUNOS - numAlunos));


    // Loop de cadastro
    for (int i = 0; i < qtdAlunosACadastrar; i++) {
        
        // Ponteiro para o novo aluno que será cadastrado na posição atual
        IAluno *alunoAtual = &alunos[numAlunos];

        printf("\n--- Cadastro do Aluno #%d ---\n", numAlunos + 1);
        printf("Digite o nome do aluno: ");
        
        scanf(" %49[^\n]", alunoAtual->nomeAluno); 
        limpar_buffer();

        alunoAtual->mediaFinal = processarNotasDeUmAluno();

        exibirResultado(alunoAtual->nomeAluno, alunoAtual->mediaFinal);
        
        numAlunos++; // Incrementa o contador de alunos cadastrados
    }
            
    printf("\nCadastro de %d alunos concluido.\n", qtdAlunosACadastrar);
}


// Coleta notas e processa a média do aluno
float processarNotasDeUmAluno(void) {
    
    processamentoN PN = {0, "", 0.0, 0.0};
    
    // Validação robusta para a quantidade de matérias
    do {
        printf("Quantas materias o aluno tem? (1 a 1000): ");
        if (scanf("%d", &PN.totalMaterias) != 1) {
            limpar_buffer();
            PN.totalMaterias = 0; // Força repetição
            printf("Entrada invalida. Por favor, digite um numero inteiro.\n");
        } else if (PN.totalMaterias <= 0 || PN.totalMaterias > 1000) {
            printf("Quantidade nao permitida. Escolha entre 1 e 1000.\n");
        }
        limpar_buffer();
    } while (PN.totalMaterias <= 0 || PN.totalMaterias > 1000);

//Laço para receber o nome das materias 
    for (int j = 1; j <= PN.totalMaterias; j++) {
        
        printf("  Digite o nome da materia %d: ", j);
        scanf(" %49[^\n]", PN.nomeMateria); 
        limpar_buffer();

        printf("  Digite a nota em %s: ", PN.nomeMateria);
        // Validação simples para a nota
        while (scanf("%f", &PN.nota) != 1) {
            limpar_buffer();
            printf("  Nota invalida. Digite um valor numerico para %s: ", PN.nomeMateria);
        }
        limpar_buffer();

        if (PN.nota < 0.0) PN.nota = 0.0;
        if (PN.nota > 10.0) PN.nota = 10.0;

        PN.somaNotas += PN.nota;
    } 

    if (PN.totalMaterias > 0) {
        return PN.somaNotas / PN.totalMaterias;
    } else {
        return 0.0;
    }
}

// ----------------------------------------------------------------------
// NOVA FUNÇÃO: Visualizar Resultados (Opção 2)
// ----------------------------------------------------------------------

void visualizarResultados(void) {
    if (numAlunos == 0) {
        printf("\nNenhum aluno cadastrado ainda.\n");
        return;
    }

    printf("\n==========================================\n");
    printf("        VISUALIZACAO DE RESULTADOS        \n");
    printf("==========================================\n");

    for (int i = 0; i < numAlunos; i++) {
        exibirResultado(alunos[i].nomeAluno, alunos[i].mediaFinal);
    }
    
    printf("\nTotal de %d alunos exibidos.\n", numAlunos);
}
#ifndef ANALISEPROCESSAMENTO_H
#define ANALISEPROCESSAMENTO_H

/* Constantes */


// Define o tamanho máximo para nomes
#define TAMANHO_NOME 50
// NOVO: Define o número máximo de alunos que podem ser armazenados
#define MAX_ALUNOS 100 

/* Protótipos das Funções */


// Inicia o cadastro e o loop de alunos
void iniciarAnalise(void);
// Coleta notas e processa a média do aluno
float processarNotasDeUmAluno(void);
// NOVO: Exibe os resultados armazenados
void visualizarResultados(void); 


// Estrutura para ARMAZENAR os dados de UM aluno
struct IAluno { // Renomeada de IAnalise para IAluno
    char nomeAluno[TAMANHO_NOME];
    float mediaFinal;
};

// Para o struct IAluno ter o nome IAluno
typedef struct IAluno IAluno;

// Estrutura para processamento de notas
struct processamentoN{
    int totalMaterias;
    char nomeMateria[TAMANHO_NOME]; 
    float nota, somaNotas;
};

typedef struct processamentoN processamentoN;

#endif
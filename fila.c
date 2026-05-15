/* =====================================================
   EXERCICIO 1 - FILA DE PESSOAS (RECLAMAR / ELOGIAR)
===================================================== */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

#define TAM1 5

struct Pessoa {
    char nome[50];
    char cpf[20];
    char dataNascimento[15];
    char motivoVisita[20];
};

int exercicio1() {

    struct Pessoa fila[TAM1] = {
        {"Ana Silva", "123.456.789-00", "10/05/1995", "Reclamar"},
        {"Carlos Souza", "987.654.321-00", "22/11/1988", "Elogiar"},
        {"Mariana Lima", "456.123.789-00", "15/08/2000", "Reclamar"},
        {"Joao Pedro", "741.852.963-00", "03/02/1992", "Elogiar"},
        {"Fernanda Costa", "159.357.258-00", "27/09/1997", "Reclamar"}
    };

    int reclamar = 0;
    int elogiar = 0;

    printf("=== EXERCICIO 1 ===\n\n");

    for (int i = 0; i < TAM1; i++) {

        printf("Atendendo: %s\n", fila[i].nome);
        printf("CPF: %s\n", fila[i].cpf);
        printf("Data de Nascimento: %s\n", fila[i].dataNascimento);
        printf("Motivo da visita: %s\n\n", fila[i].motivoVisita);

        if (strcmp(fila[i].motivoVisita, "Reclamar") == 0) {
            reclamar++;
        } else {
            elogiar++;
        }
    }

    printf("Resultado:\n");

    if (elogiar < reclamar) {
        printf("Na fila de hoje tivemos %d pessoas que vieram elogiar e %d pessoas que vieram reclamar.\n",
               elogiar, reclamar);
    } else {
        printf("Na fila de hoje tivemos %d pessoas que vieram reclamar e %d pessoas que vieram elogiar.\n",
               reclamar, elogiar);
    }

    return 0;
}


/* =====================================================
   EXERCICIO 2 - FILA DO BANCO
===================================================== */

#define TAM2 5

struct Cliente {
    char nome[50];
    int tempoAtendimento;
};

int exercicio2() {

    srand(time(NULL));

    struct Cliente fila[TAM2] = {
        {"Ana", 0},
        {"Carlos", 0},
        {"Mariana", 0},
        {"Joao", 0},
        {"Fernanda", 0}
    };

    int somaTempo = 0;
    float media;

    printf("\n\n=== EXERCICIO 2 ===\n\n");

    for (int i = 0; i < TAM2; i++) {
        fila[i].tempoAtendimento = (rand() % 15) + 1;
    }

    for (int i = 0; i < TAM2; i++) {

        printf("Cliente: %s\n", fila[i].nome);
        printf("Tempo de atendimento: %d minutos\n\n",
               fila[i].tempoAtendimento);

        somaTempo += fila[i].tempoAtendimento;
    }

    media = (float)somaTempo / TAM2;

    printf("Media de atendimento: %.2f minutos\n\n", media);

    if (media > 8) {
        printf("Recomendacao: Abrir um novo caixa.\n");
    } else {
        printf("Recomendacao: Nao ha necessidade de abrir novo caixa.\n");
    }

    return 0;
}


/* =====================================================
   EXERCICIO 3 - FILA DA IMPRESSORA
===================================================== */

#define TAM3 5

struct Documento {
    int codigoProcesso;
    char nomeArquivo[50];
    int quantidadeBytes;
};

int exercicio3() {

    struct Documento fila[TAM3] = {
        {101, "relatorio.pdf", 1500},
        {102, "atividade.docx", 2200},
        {103, "foto.png", 3200},
        {104, "planilha.xlsx", 4100},
        {105, "contrato.pdf", 2800}
    };

    printf("\n\n=== EXERCICIO 3 ===\n\n");

    for (int i = 0; i < TAM3; i++) {

        printf("Imprimindo documento...\n");
        printf("Codigo do processo: %d\n", fila[i].codigoProcesso);
        printf("Nome do arquivo: %s\n", fila[i].nomeArquivo);
        printf("Quantidade em bytes: %d\n\n", fila[i].quantidadeBytes);
    }

    return 0;
}


/* =====================================================
   EXERCICIO 4 - FILA PRIORITARIA
===================================================== */

#define TAM4 5

struct Atendimento {
    char nome[50];
    int idade;
};

int exercicio4() {

    struct Atendimento fila[TAM4] = {
        {"Carlos", 30},
        {"Mariana", 25},
        {"Jose", 70},
        {"Fernanda", 40},
        {"Dona Maria", 80}
    };

    printf("\n\n=== EXERCICIO 4 ===\n\n");

    printf("Atendimento prioritario:\n\n");

    // Primeiro atende os prioritários
    for (int i = 0; i < TAM4; i++) {

        if (fila[i].idade > 65) {

            printf("Nome: %s\n", fila[i].nome);
            printf("Idade: %d anos\n\n", fila[i].idade);
        }
    }

    // Depois atende os demais
    for (int i = 0; i < TAM4; i++) {

        if (fila[i].idade <= 65) {

            printf("Nome: %s\n", fila[i].nome);
            printf("Idade: %d anos\n\n", fila[i].idade);
        }
    }

    return 0;
}


/* =====================================================
   FUNCAO PRINCIPAL
===================================================== */

int main() {

    exercicio1();

    exercicio2();

    exercicio3();

    exercicio4();

    return 0;
}
#include <stdio.h>
#include <string.h>

#define MAX_LIVROS 100
#define MAX_NOME   100
#define SAIR       "finalizar"

int main(void) {
    char livros[MAX_LIVROS][MAX_NOME];
    int  doado[MAX_LIVROS];
    int  total = 0;

    printf("=== GERENCIADOR DE LIVROS ===\n");
    printf("Digite \"%s\" para encerrar.\n\n", SAIR);

    while (total < MAX_LIVROS) {
        printf("Nome do livro: ");
        fgets(livros[total], MAX_NOME, stdin);

        int len = (int)strlen(livros[total]);
        if (len > 0 && livros[total][len - 1] == '\n')
            livros[total][len - 1] = '\0';

        if (strcmp(livros[total], SAIR) == 0)
            break;

        char resposta[10];
        printf("O livro foi doado? (sim/nao): ");
        fgets(resposta, sizeof(resposta), stdin);

        if (strncmp(resposta, "sim", 3) == 0 || strncmp(resposta, "Sim", 3) == 0)
            doado[total] = 1;
        else
            doado[total] = 0;

        total++;
        printf("\n");
    }

    printf("\n==============================\n");
    printf("         RESUMO FINAL         \n");
    printf("==============================\n");

    printf("\n--- Ainda possuo ---\n");
    int possuo = 0;
    for (int i = 0; i < total; i++) {
        if (!doado[i]) {
            printf("  + %s\n", livros[i]);
            possuo++;
        }
    }
    if (possuo == 0) printf("  (nenhum)\n");

    printf("\n--- Doados ---\n");
    int ndoados = 0;
    for (int i = 0; i < total; i++) {
        if (doado[i]) {
            printf("  - %s\n", livros[i]);
            ndoados++;
        }
    }
    if (ndoados == 0) printf("  (nenhum)\n");

    printf("\nTotal: %d | Possuo: %d | Doados: %d\n\n",
           total, possuo, ndoados);

    return 0;
}

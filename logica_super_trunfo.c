#include <stdio.h>
#include <string.h>
#include <windows.h>

// Estrutura representando uma carta do Super Trunfo
struct Carta {
    char estado[3];
    char codigo[4];
    char cidade[30];
    int populacao;
    float area;
    float pib;
    int pontos_turisticos;
    float densidade_populacional;
    float pib_per_capita;
};

// Função para calcular métricas derivadas
void calcularMetricas(struct Carta *c) {
    c->densidade_populacional = c->populacao / c->area;
    c->pib_per_capita = c->pib / c->populacao;
}

// Função para exibir informações resumidas das cartas
void exibirCartas(struct Carta c1, struct Carta c2) {
    printf("==============================================\n");
    printf("Carta 1 - %s (%s)\n", c1.cidade, c1.estado);
    printf("Carta 2 - %s (%s)\n", c2.cidade, c2.estado);
    printf("==============================================\n\n");
}

// Função para obter o valor de um atributo específico
float obterValor(struct Carta c, int atributo) {
    switch (atributo) {
        case 1: return c.populacao;
        case 2: return c.area;
        case 3: return c.pib;
        case 4: return c.pontos_turisticos;
        case 5: return c.densidade_populacional;
        case 6: return c.pib_per_capita;
        default: return 0;
    }
}

// Função para exibir o menu de atributos
void exibirMenuAtributos() {
    printf("1 - População\n");
    printf("2 - Área\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turísticos\n");
    printf("5 - Densidade Populacional\n");
    printf("6 - PIB per Capita\n");
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    struct Carta carta1 = {"SP", "A01", "São Paulo", 12300000, 1521.11, 699000000000.0, 20, 0, 0};
    struct Carta carta2 = {"RJ", "A02", "Rio de Janeiro", 6748000, 1182.30, 410000000000.0, 15, 0, 0};

    calcularMetricas(&carta1);
    calcularMetricas(&carta2);

    int atributo1, atributo2;

    printf("SUPER TRUNFO - CIDADES DO BRASIL\n");
    printf("==============================================\n");
    exibirCartas(carta1, carta2);

    // Escolha do primeiro atributo
    do {
        printf("Escolha o PRIMEIRO atributo para comparar:\n");
        exibirMenuAtributos();
        printf("Digite a opção: ");
        scanf("%d", &atributo1);
        if (atributo1 < 1 || atributo1 > 6) {
            printf("Opção inválida. Tente novamente.\n\n");
        }
    } while (atributo1 < 1 || atributo1 > 6);

    // Escolha do segundo atributo
    do {
        printf("\nEscolha o SEGUNDO atributo (diferente do primeiro):\n");
        exibirMenuAtributos();
        printf("Digite a opção: ");
        scanf("%d", &atributo2);
        if (atributo2 < 1 || atributo2 > 6 || atributo2 == atributo1) {
            printf("Opção inválida ou repetida. Tente novamente.\n\n");
        }
    } while (atributo2 < 1 || atributo2 > 6 || atributo2 == atributo1);

    printf("\n==============================================\n");
    printf("Comparando os atributos escolhidos...\n");

    float valor1_attr1 = obterValor(carta1, atributo1);
    float valor2_attr1 = obterValor(carta2, atributo1);
    float valor1_attr2 = obterValor(carta1, atributo2);
    float valor2_attr2 = obterValor(carta2, atributo2);

    // Regras: vence o maior valor, exceto densidade populacional (vence o menor)
    int vitoria_carta1_attr1 = (atributo1 == 5) ? (valor1_attr1 < valor2_attr1) : (valor1_attr1 > valor2_attr1);
    int vitoria_carta1_attr2 = (atributo2 == 5) ? (valor1_attr2 < valor2_attr2) : (valor1_attr2 > valor2_attr2);

    float soma_carta1 = valor1_attr1 + valor1_attr2;
    float soma_carta2 = valor2_attr1 + valor2_attr2;

    printf("\nResultados dos Atributos:\n");
    printf("----------------------------------------------\n");
    printf("1º Atributo -> Carta 1: %.2f | Carta 2: %.2f\n", valor1_attr1, valor2_attr1);
    printf("2º Atributo -> Carta 1: %.2f | Carta 2: %.2f\n", valor1_attr2, valor2_attr2);
    printf("----------------------------------------------\n");

    printf("Vencedor do 1º atributo: %s\n", vitoria_carta1_attr1 ? carta1.cidade : carta2.cidade);
    printf("Vencedor do 2º atributo: %s\n", vitoria_carta1_attr2 ? carta1.cidade : carta2.cidade);
    printf("----------------------------------------------\n");

    printf("Soma total dos atributos:\n");
    printf("%-20s %.2f\n", carta1.cidade, soma_carta1);
    printf("%-20s %.2f\n", carta2.cidade, soma_carta2);
    printf("----------------------------------------------\n");

    if (soma_carta1 > soma_carta2)
        printf("Vencedora final: %s\n", carta1.cidade);
    else if (soma_carta2 > soma_carta1)
        printf("Vencedora final: %s\n", carta2.cidade);
    else
        printf("Empate!\n");

    printf("==============================================\n");
    printf("Obrigada por jogar o Super Trunfo!\n");

    return 0;
}

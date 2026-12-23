
#include <stdio.h>
#include <string.h>

#define MAX_CLIENTES 50

struct Cliente {
    char nome[100];
    char cpf[15];
    char telefone[20];
    char produto[100];
    float valorTotal;
    int parcelas;
    int parcelasPagas;
    int parcelasPendentes;
};

struct Cliente clientes[MAX_CLIENTES];
int totalClientes = 0;
void salvarClientes() {
    FILE *arquivo = fopen("clientes_v2.dat", "wb");

    if (arquivo == NULL) {
        printf("\nErro ao salvar os clientes!\n");
        return;
    }

    fwrite(&totalClientes, sizeof(int), 1, arquivo);
    fwrite(clientes, sizeof(struct Cliente), totalClientes, arquivo);

    fclose(arquivo);
}
void carregarClientes() {
    FILE *arquivo = fopen("clientes_v2.dat", "rb");
    if (arquivo == NULL) {
        totalClientes = 0;
        return;
    }

    if (fread(&totalClientes, sizeof(int), 1, arquivo) != 1) {
        totalClientes = 0;
        fclose(arquivo);
        return;
    }

    if (totalClientes < 0 || totalClientes > MAX_CLIENTES) {
        totalClientes = 0;
        fclose(arquivo);
        return;
    }

    if (fread(clientes, sizeof(struct Cliente),
              totalClientes, arquivo) != (size_t)totalClientes) {
        totalClientes = 0;
    }

    fclose(arquivo);
}
void cadastrarCliente() {
    if (totalClientes >= MAX_CLIENTES) {
        printf("\nLimite de clientes atingido!\n");
        return;
    }

    printf("\n=== CADASTRO DE CLIENTE ===\n");
    printf("Nome: ");
    scanf(" %[^\n]", clientes[totalClientes].nome);

    printf("CPF: ");
    scanf("%s", clientes[totalClientes].cpf);

    printf("Telefone: ");
    scanf("%s", clientes[totalClientes].telefone);

    printf("Produto comprado: ");
    scanf(" %[^\n]", clientes[totalClientes].produto);

    printf("Valor total da compra: ");
    scanf("%f", &clientes[totalClientes].valorTotal);

    printf("Quantidade de parcelas: ");
    scanf("%d", &clientes[totalClientes].parcelas);
clientes[totalClientes].parcelasPagas = 0;
clientes[totalClientes].parcelasPendentes = clientes[totalClientes].parcelas;
    totalClientes++;
salvarClientes();
    printf("\nCliente cadastrado com sucesso!\n");
}

void listarClientes() {
    int i;

    if (totalClientes == 0) {
        printf("\nNenhum cliente cadastrado.\n");
        return;
    }

    printf("\n=== CLIENTES CADASTRADOS ===\n");

    for (i = 0; i < totalClientes; i++) {
        printf("\nCliente %d\n", i + 1);
        printf("Nome: %s\n", clientes[i].nome);
        printf("CPF: %s\n", clientes[i].cpf);
        printf("Telefone: %s\n", clientes[i].telefone);
        printf("Produto: %s\n", clientes[i].produto);
        printf("Valor Total: R$ %.2f\n", clientes[i].valorTotal);
        printf("Parcelas: %d\n", clientes[i].parcelas);
printf("Parcelas pagas: %d\n", clientes[i].parcelasPagas);
printf("Parcelas pendentes: %d\n", clientes[i].parcelasPendentes);
int j;

printf("\n=== SITUACAO DAS PARCELAS ===\n");

for (j = 1; j <= clientes[i].parcelas; j++) {
    if (j <= clientes[i].parcelasPagas) {
        printf("Parcela %d: PAGA\n", j);
    } else {
        printf("Parcela %d: PENDENTE\n", j);
    }
}
        printf("Valor de cada parcela: R$ %.2f\n",
               clientes[i].valorTotal / clientes[i].parcelas);
    }
}

void buscarCliente() {
    char cpfBusca[15];
    int i, encontrado = 0;

    printf("\nDigite o CPF: ");
    scanf("%s", cpfBusca);

    for (i = 0; i < totalClientes; i++) {
        if (strcmp(clientes[i].cpf, cpfBusca) == 0) {
            printf("\n=== CLIENTE ENCONTRADO ===\n");
            printf("Nome: %s\n", clientes[i].nome);
            printf("CPF: %s\n", clientes[i].cpf);
            printf("Telefone: %s\n", clientes[i].telefone);
            printf("Produto: %s\n", clientes[i].produto);
            printf("Valor Total: R$ %.2f\n", clientes[i].valorTotal);
            printf("Parcelas: %d\n", clientes[i].parcelas);
printf("Parcelas pagas: %d\n", clientes[i].parcelasPagas);
printf("Parcelas pendentes: %d\n", clientes[i].parcelasPendentes);
            encontrado = 1;
            break;
        }
    }

    if (!encontrado) {
        printf("\nCliente nao encontrado.\n");
    }
}
void registrarPagamento() {
    char cpfBusca[15];
    int i, quantidade;

    printf("\nDigite o CPF do cliente: ");
    scanf("%14s", cpfBusca);

    for (i = 0; i < totalClientes; i++) {
        if (strcmp(clientes[i].cpf, cpfBusca) == 0) {

            printf("\nCliente: %s\n", clientes[i].nome);
            printf("Parcelas pendentes: %d\n",
                   clientes[i].parcelasPendentes);

            if (clientes[i].parcelasPendentes == 0) {
                printf("\nEste carnê ja esta quitado!\n");
                return;
            }

            printf("\nQuantas parcelas deseja pagar? ");
            scanf("%d", &quantidade);

            if (quantidade <= 0 ||
                quantidade > clientes[i].parcelasPendentes) {
                printf("\nQuantidade de parcelas invalida!\n");
                return;
            }

            clientes[i].parcelasPagas += quantidade;
            clientes[i].parcelasPendentes -= quantidade;

            salvarClientes();

            printf("\nPagamento registrado com sucesso!\n");
            printf("Parcelas pagas: %d\n",
                   clientes[i].parcelasPagas);
            printf("Parcelas pendentes: %d\n",
                   clientes[i].parcelasPendentes);

            return;
        }
    }

    printf("\nCliente nao encontrado.\n");
}
int main() {
    int opcao;
carregarClientes();
    do {
        printf("\n==============================");
        printf("\n CONTROLE DE CARNE DIGITAL");
        printf("\n==============================");
        printf("\n1 - Cadastrar Cliente");
        printf("\n2 - Listar Clientes");
        printf("\n3 - Buscar Cliente por CPF");
        printf("\n4 - Registrar Pagamento");
        printf("\n0 - Sair");
        printf("\n\nEscolha: ");

        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                cadastrarCliente();
                break;
            case 2:
                listarClientes();
                break;
            case 3:
                buscarCliente();
                break;
            case 4:
                registrarPagamento();
                 break;
            case 0:
                printf("\nEncerrando sistema...\n");
                break;
            default:
                printf("\nOpcao invalida!\n");
        }

    } while (opcao != 0);

    return 0;
}
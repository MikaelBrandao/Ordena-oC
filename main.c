#include <stdio.h>
//Biblioteca para usar o Malloc
#include <stdlib.h>
#include <time.h>

    int menuTamanhoVetor(){
        printf("\nEscolha o tamanho do vetor:\n1- 100 \n2- 1000 \n3- 10000\n4- 100000 \n5- 1000000\nEscolha: ");
        int opcao = 0;
        scanf("%d",&opcao);
    
        switch(opcao){
            case 1:
            return 1;
            break;
        
        case 2:
            return 2;
            break;
            
        case 3:
            return 3;
            break;
            
        case 4:
            return 4;
            break;
            
        case 5:
            return 5;
            break;
        
        default:
            printf("\nEscolheu nenhuma das opcoes, escolha novamente\n");
            return 6;
        }  
    }


    int menuOrdemOrdenacao(){
        printf("\nEscolha a ordem da ordenaçao: \n1-ordem crescente \n2-ordem decrescente\n3-ordem aleatoria\nEscolha:");
        int opcao = 0;
        scanf("%d",&opcao);
    
        switch(opcao){
            case 1:
            return 1;
            break;
        
        case 2:
            return 2;
            break;
            
        case 3:
            return 3;
            break;

        default:
            printf("\nEscolheu nenhuma das opcoes, escolha novamente\n");
            return 4;
        }  
    }

//Para cronometrar a execução
    clock_t iniciarTimer(){
        return clock();
    }

    double finalizarTimer(clock_t inicio){
        clock_t fim = clock();
        return (double)(fim - inicio) / CLOCKS_PER_SEC;
    } 


int main(){

int teste2, teste, tamanhoVetor, i;

do
{ 
    teste2 = menuTamanhoVetor();
}while(teste2 == 6);

do
{
    teste = menuOrdemOrdenacao();
}while(teste == 4);

printf("Escolha do tamanho do vetor: %d",teste2);
printf("\nEscolha da ordem de ordenação: %d",teste);

//Pego o valor dos return dos menus que a variavel teste2 recebeu e serve como condição pra saber o tamanho do vetor que o usuário quer
if
(teste2 == 1){
    tamanhoVetor = 100;
}
else if(teste2 == 2){
    tamanhoVetor = 1000;
}
else if(teste2 == 3){
    tamanhoVetor = 10000;
}
else if(teste2 == 4){
    tamanhoVetor = 100000;
}
else if(teste2 == 5){
    tamanhoVetor = 1000000;
}
printf("\n\nTamanho do vetor escolhido: %d\n",tamanhoVetor);
//Ele reserva um espeço na memório do tamanho da variavel que eu coloquei aqui(tamanhoVetor) e o ponteiro "tamanhoVetorPonteiro" recebe esse valor
int *tamanhoVetorPonteiro = malloc(tamanhoVetor * sizeof(int));

srand(time(NULL)); /*Essa função determina a semente da função rand() então vai pegar o horario atual como base, sem ela ela
a função rand() pode gerar sempre a mesma ordem aleatoria*/

if (teste == 1) {
    // Ordem crescente
    for (i = 0; i < tamanhoVetor; i++) {
        tamanhoVetorPonteiro[i] = i + 1;
    }
}
else if (teste == 2) {
    // Ordem decrescente
    for (i = 0; i < tamanhoVetor; i++) {
        tamanhoVetorPonteiro[i] = tamanhoVetor - i;
    }
}
else if (teste == 3) {
    // Ordem aleatória
    for (i = 0; i < tamanhoVetor; i++) {
        tamanhoVetorPonteiro[i] = i + 1;
    }

    // Embaralha o vetor
    for (i = tamanhoVetor - 1; i > 0; i--) {
        int j = rand() % (i + 1);

        int temp = tamanhoVetorPonteiro[i];
        tamanhoVetorPonteiro[i] = tamanhoVetorPonteiro[j];
        tamanhoVetorPonteiro[j] = temp;
    }
}

for(i=0; i<tamanhoVetor; i++){
    printf("%d ", tamanhoVetorPonteiro[i] );
}
}
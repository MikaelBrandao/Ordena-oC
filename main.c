#include <stdio.h>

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


int main(){
int teste2, teste;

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


}
#include<stdio.h>

int main(){

    

    int menuMetodoOrdenacao(){
        printf("Escolha uma opcao de vetor:\n1-Bubble Sort\n2-Insertion Sort\n3-Selection Sort\nEscolha: ");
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
            printf("Escolheu nenhuma das opcões");
        }  
    }
    

    int menuTamanhoVetor(){
        printf("Escolha o tamanho do vetor de vetor:\n1- 100 \n2- 1000 \n3- 10000\n4- 100000 \n5- 1000000 ");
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
            printf("Escolheu nenhuma das opcões");
        }  
    }


    int menuOrdemOrdenacao(){
        printf("Escolha a ordem da ordenaçao: \n1-ordem crescente \n2-ordem decrescente\n3-ordem aleatoria");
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
            printf("Escolheu nenhuma das opcões");
        }  
    }

    int teste = menuMetodoOrdenacao();
    
    int teste2 = menuTamanhoVetor();
    
    printf("Return: %d",teste2);

}
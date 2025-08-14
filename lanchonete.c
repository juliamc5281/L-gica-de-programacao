#include<stdio.h>

int main()

{
	char nome[20];
	double total = 0.0;
	int opcao = 0;
	int quanti = 0;

	printf("Ola, seja bem vindo(a) a cafeteria Sabores. Digite seu primeiro nome para continuar.\n");
	
	scanf("%s",nome);
	
	do
	{
	
	printf(" ___________________________________________ \n");
	printf("|===========================================|\n");     
	printf("|		         SABORES                    |\n");
	printf("| codigo         produto         preco      |\n");
	printf("|                                           |\n");
	printf("|1----------------cafe---------------R$8,50 |\n"); 
	printf("|2-------------suco natural---------R$10,00 |\n");
	printf("|3------------bolo de chocolate------R$7,50 |\n");
	printf("|4-----------sanduiche natural------R$12,00 |\n");
	printf("|5-----------finalizar pedido-------------- |\n");
	printf("|                                           |\n");
	printf("|===========================================|\n");
	printf("|___________________________________________|\n");                                         
		   
		printf("escolha oque voce deseja\n");
	

		scanf("%d",&opcao);  
	
		switch(opcao)
		{	
		
		case 1:
		printf("informe a quantidade desejada\n");
		scanf("%d",&quanti);
			
			total+=8.50*quanti;
			printf("cafe adicionado, gostaria de mais algo?\n");
		    
			break;
			
		case 2:
		printf("informe a quantidade desejada\n");
		scanf("%d",&quanti);
			
			total+=10.0*quanti;
			printf("suco natural adicionado, gostaria de mais algo?\n");

			break;
			
		case 3:
		printf("informe a quantidade desejada\n");
		scanf("%d",&quanti);
			
			total+=7.50*quanti;
			printf("bolo de chocolate adicionado, gostaria de mais algo?\n");
			
			break;
			
		case 4:
		printf("informe a quantidade desejada\n");
		scanf("%d",&quanti);
			
			total+=7.50*quanti;
			printf("bolo de chocolate adicionado, gostaria de mais algo?\n");
			break;
			
		
		}
	        default:
			
			printf("por favor, escolha um numero que esteja no menu\n");
	}while(opcao !=5);
	
	printf("%s o total eh %.2lf\n",nome,total);
	printf("Muito obrigada por comprar em nossa cafeteria, tenha um bom dia, volte sempre\n");
	
	return(0);
}

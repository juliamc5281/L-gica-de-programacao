#include<stdio.h>

double soma(double a, double b);
double subtracao(double a, double b);
double multiplicacao(double a, double b);
double divisao(double a, double b);
double potencia(double a, int base);

int main()

{
	int escolha = 0;
	double a = 0.0;
	double b = 0.0;
	double c = 0.0;
	int expo = 1;
	
	  do{
	printf("escolha 1 para adicao, 2 para subtracao, 3 para multiplicacao, 4 para divisao ou 5 para potencioacao e 6 para sair\n");			
						
		scanf("%d",&escolha);
		
	  
			
			switch(escolha)
			{
				case 1:
				
					c=soma(a, b);
									
				break;
				case 2:
					
					c=subtracao(a, b);
					
				break;
				case 3:
					
					c=multiplicacao(a, b);
					
				break;
				case 4:
					
					c=divisao(a, b);
										
				break;
				case 5

					c=potencia(a, base);
					
				break;
			}
	
		}while(escolha !=6);

	
    	return(0);
}

double soma(double a, double b)
{
	double c = 0;			

	printf("digite um valor para ser calculado\n");
	scanf("%lf",&a);
	printf("digite outro valor para ser calculado\n");
    scanf("%lf",&b);
					
    c=a+b;
					
	printf("o valor da soma e %lf\n",c);
	
	return(c);
}	
double subtracao(double a, double b)
{	
	double c = 0;
	
	printf("digite um valor para ser calculado\n");
    scanf("%lf",&a);
	printf("digite outro valor para ser calculado\n");
	scanf("%lf",&b);
					
	c=a-b;
					
	printf("o valor da subtracao e %lf\n",c);
	
	return(c);
}	
double multiplicacao(double a, double b)
{
	double c = 0;
	
	printf("digite um valor para ser calculado\n");
	scanf("%lf",&a);
	printf("digite outro valor para ser calculado\n");
	scanf("%lf",&b);
					
	c=a*b;
					
	printf("o valor da multiplicacao e %lf\n",c);
		
	return(c);
}
double divisao(double a, double b)
{
	double c = 0;
	
	printf("digite um valor para ser calculado\n");
	scanf("%lf",&a);
	printf("digite outro valor para ser calculado\n");
	scanf("%lf",&b);
					
	c=a*b;
					
	printf("o valor da multiplicacao e %lf\n",c);
	
	return(c);
}	
double divisao(double a, double b)
{
	double c = 0;
	
	printf("digite um valor para ser calculado\n");
	scanf("%lf",&a);
	printf("digite outro valor para ser calculado\n");
	scanf("%lf",&b);
					
	if(b==0)
	{
		printf("nao se pode fazer divisao por zero\n");
	}
	else
	{
		c=a/b;
		printf("o valor da divisao e %lf\n",c);
	}
	
	return(c);
}	
double potencia(double a, int base)
{	
	double c = 0;
	
	printf("digite um valor para a base\n");
	scanf("%lf",&a);
	printf("digite outro valor para o expoente\n");
	scanf("%d",&expo);
	
	for(int i=0;i<expo;i++)
	{
			c = c * a;
	}

	printf("o valor da potenciacao e %lf\n",c);
	
	return(c);
}
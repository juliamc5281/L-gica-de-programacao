#include<stdio.h>

int MDC(int a, int b);
int MMC(int a, int b);
double soma(double da, double db);
double divisao(double da, double db);
double subtracao(double da, double db);
double potencia(double da, int b);
double multiplicacao(double da, double db);
double raiz(double num);
int fatorialduplo (int n);
int fatorialsimples (int n);
void bhaskara(double da, double db, double dc);
double modulo (double a);

int main()

{
	int escolha = 0;
	double dc = 0.0;
	double da = 0.0;
	double db = 0.0;
	double x1 = 0.0; 
	double x2 = 0.0;
	double num = 0.0;
	double x = 0.0;
	int a = 0;
	int b = 0;
	int n = 0;
	int fat = 1;
	int c = 0;
	
	
		do
		{
			printf("-------------------------------------- \n");			
			printf("|Bem vindo a Calculadora 1.0..........|\n");
			printf("|Escolha uma opcao....................|\n");
			printf("---------------------------------------\n");
			printf("|0 - MDC..............................|\n");
			printf("|1 - MMC..............................|\n");
			printf("|2 - Soma.............................|\n");
			printf("|3 - Sair.............................|\n");
			printf("|4 - Divisao..........................|\n");
			printf("|5 - Subtracao........................|\n");
			printf("|6 - Potenciacao......................|\n");
			printf("|7 - Multiplicacao....................|\n");
			printf("|8 - Raiz Quadrada....................|\n");
			printf("|9 - Fatorial Duplo (N!!).............|\n");
			printf("|10 - Fatorial Simples(N!)............|\n");
			printf("|11 - Equacao do Segundo Grau.........|\n");
			printf("-------------------------------------- \n");
		
			scanf("%d",&escolha);
		
		
		
			switch(escolha)
			{
				case 0:
					printf("digite um valor para ser calculado\n");
					scanf("%d",&a);
					printf("digite outro valor para ser calculado\n");
					scanf("%d",&b);
					
					a=MDC(a, b);
					
					printf("o MDC eh %d\n", a);
				
				break;
				case 1:
				printf("digite um valor para ser calculado\n");
				scanf("%d",&a);
				printf("digite outro valor para ser calculado\n");
				scanf("%d",&b);
				
				c = MMC(a, b);
				
				printf("o MMC eh %d\n",c);
				
				break;
				case 2:
				
				printf("digite um valor para ser calculado\n");
				scanf("%lf",&da);
				printf("digite outro valor para ser calculado\n");
				scanf("%lf",&db);
				
				dc=soma(da, db);
							
				printf("o valor da soma eh %.5lf\n",dc);
							
				break;
				case 3:
				
					printf("Obrigada por usar minha calculadora :)");
					
				break;
				case 4:
					
					printf("digite um valor para ser calculado\n");
					scanf("%lf",&da);
					printf("digite outro valor para ser calculado\n");
					scanf("%lf",&db);
	
					dc=divisao(da, db);
										
				break;
				case 5:
					printf("digite um valor para ser calculado\n");
					scanf("%lf",&da);
					printf("digite outro valor para ser calculado\n");
					scanf("%lf",&db);
					
					dc=subtracao(da, db);
					
					printf("o valor da subtracao e %.5lf\n",dc);
				
				break;
				case 6:

					printf("digite um valor para a base\n");
					scanf("%lf",&da);
					printf("digite outro valor para o expoente\n");
					scanf("%d",&b);
	
					dc=potencia(da, b);
					
					printf("o valor da potenciacao e %lf\n",dc);
					
				break;
				case 7:
				
					printf("digite um valor para ser calculado\n");
					scanf("%lf",&da);
					printf("digite outro valor para ser calculado\n");
					scanf("%lf",&db);
	
					dc=multiplicacao(da, db);
					
					printf("o valor da multiplicacao e %.5lf\n",dc);
					
				break;
				case 8:
				
					printf("digite um numero para calcular a raiz quadrada\n");
					
					scanf("%lf",&num);
					
					while(num<0)
					{
						printf("nao se pode calcular raiz de numero negativo\n");
						printf("insira outro valor\n");
						scanf("%lf",&num);
					}
					
					x=raiz(num);
					
					printf("o valor da raiz quadrada de %.0lf eh %.5lf\n",num,x);
					
				break;
				case 9:
					printf("digite um valor para ser calculado\n");
					
					scanf("%d",&n);
					
					fat = fatorialduplo(n);
				
					printf("o valor do fatorial eh %d\n",fat);
					
				break;
				case 10:
					printf("digite um valor para ser calculado\n");
					
					scanf("%d",&n);
					
					fat = fatorialsimples(n);
					
					printf("o valor do fatorial eh %d\n",fat);
				
				break;
				case 11:
					
					printf("digite tres valores para serem calculados\n");
						
					bhaskara(da, db, dc);
					
				break;
			}
	
		}while(escolha !=3);

	
    	return(0);
}

int MDC (int a, int b)
{
	int resto = 0;
	
	do
	{
		resto = a % b;
		a=b;
		b= resto;
	}
	
	while(resto !=0);
		
	return(a);	
}

int MMC (int a, int b)
{
	int c = 0;	
	
	c = modulo(a*b)/MDC(a,b);
	
	//MMC(a, b)=|a*b|/MDC(a,b);
	
	
	return(c);	
}
	
double soma(double da, double db)
{
	double dc = 0.0;			
					
    dc=da+db;
	
	return(dc);
}	

double divisao(double da, double db)
{
	double dc = 0.0;
					
	if(db==0)
	{
		printf("nao se pode fazer divisao por zero\n");
	}
	else
	{
		dc=da/db;
		printf("o valor da divisao e %.5lf\n",dc);
	}
	
	return(dc);
}	

double subtracao(double da, double db)
{	
	double dc = 0.0;
					
	dc=da-db;
	
	return(dc);
}	

double potencia(double da, int b)
{	
	double dc = 1.0;
	
	for(int i=0;i<b;i++)
	{
			dc = dc * da;
	}
	
	return(dc);
}

double multiplicacao(double da, double db)
{
	double dc = 0.0;
					
	dc=da*db;
	
	return(dc);
}	

double raiz (double num)
{
	double x = 0.0; 
	double novo_x = 0;
		
	x = num;
	for(int i=0; i<100;i++)
		{
			novo_x=0.5*(x+num/x);
			x=novo_x;
		}			
		
	return(x);
}

int fatorialduplo (int n)
{
    int fat = 1;

		if(n%2==0)
		{	
			for(int i=2;i<=n;i=i+2)
			{
				fat=fat*i;
			}
		}
		else
		{
			for(int i=1;i<=n;i=i+2)
			{
				fat=fat*i;
			}
		}
		
		return(fat);
}

int fatorialsimples (int n)
{
	int fat = 1;

		for(int i = 1; i <= n; i++)
		{	
			fat= fat * i;
		}
	
	return(fat);	
}
	
void bhaskara(double da, double db, double dc) 
{
	double delta = 0.0;
	double x1 = 0.0;
	double x2 = 0.0;

	scanf("%lf %lf %lf",&da, &db, &dc);
    
    delta = (db*db)-(4*da*dc);
    
    if(delta<0.0||da==0.0)
    {
        printf("Impossivel calcular\n");
    }
    
	else
    {
        x1=((-1*db)+raiz(delta))/(2.0*da);
        x2=((-1*db)-raiz(delta))/(2.0*da);
        
        printf("R1 = %.5lf\n",x1);
        printf("R2 = %.5lf\n",x2);
    }
 

}

double modulo (double a)
{
	
	if(a>0.0)
	{
		return(a);
	}
	
	else
	{
		return(-1.0*a);
	}
}	
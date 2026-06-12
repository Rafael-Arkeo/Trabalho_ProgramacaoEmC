#include <stdio.h>


/*Questão 2 – Conversão de Tipos (0,1 ponto)
Crie um programa que leia dois números inteiros e exiba:
• soma;
• divisão inteira;
• divisão real utilizando casting.*/ 

int main(){
	// criando variáveis de tipo inteiro
	int num1,num2;
	// pedindo ao usauário para entrar com os valores inteiros
	printf("Entre com o primeiro valor:");
	scanf("\n%d",&num1);
	printf("\nEntre com o segundo valor:");
	scanf("\n%d", &num2);
	
	//exibindo valores na tela
	
	//soma
	printf("O valor da soma entre %d e %d = %d\n", num1,num2,num1 + num2);
	//divisao inteira
	printf("O valor da divisao inteira entre %d e %d = %d\n", num1,num2,num1 / num2);
	printf("O valor da divisao real entre %d e %d = %.2f\n", num1,num2,(float)num1 / num2);
	
	return 0;
}


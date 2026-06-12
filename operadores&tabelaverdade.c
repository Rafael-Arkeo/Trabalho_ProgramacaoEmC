#include <stdio.h>

/*Expressões, Operadores e Tabela Verdade
Questão 3 – Operações Matemáticas (0,1 ponto)
Crie um programa que leia dois números e realize:
• soma;
• subtração;
• multiplicação;
• divisão. */

int main(){
	// criando variaveis
	int num1,num2,soma,subtracao, multiplicacao;
	float divisao;
	//pedindo ao usuario para entrar com os numeros inteiros;
	printf("Entre com o primeiro numero:");
	scanf("\n%d",&num1);
	printf("\nEntre com o segundo  numero:");
	scanf("\n%d",&num2);
	
	// atribuindo valores as variaves soma,divisao,subtraçao e multiplicaçao
	soma = num1 + num2;
	subtracao = num1 - num2;
	divisao = (float)num1 / num2;
	multiplicacao = num1 * num2;
	
	printf("A soma de %d e %d = %d\n", num1,num2,soma);
	printf("A subtracao de %d e %d = %d\n", num1,num2,subtracao);
	printf("A multiplicacao de %d e %d = %d\n", num1,num2,multiplicacao);
	printf("A divisao de %d e %d = %.2f\n", num1,num2,divisao);
	return 0;
}
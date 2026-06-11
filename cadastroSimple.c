#include <stdio.h>


/*Tipos de Dados
Questão 1 – Cadastro Simples (0,1 ponto)
Crie um programa que declare variáveis dos tipos:
• inteiro;
• float;
• char.
O programa deve armazenar:
• idade;
• altura;
• inicial do nome.
Ao final, exiba os valores na tela.*/

int main(){
	// variáveis para armazenar idade,altura e inicial do nome.
	int idade;
	float altura;
	char inicial_nome;
	
	// atribuindo valores as variáveis.
	
	idade = 20;
	altura = 1.90;
	inicial_nome = 'D';
	
	// exibindo valores na tela
	
	printf("Idade = %d\n", idade);
	printf("Altura = %.2f\n", altura);
	printf("Inicial do nome = %c", inicial_nome);
}
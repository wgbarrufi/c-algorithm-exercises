#include <stdio.h>
#include <stdlib.h>

void exerc1(){
	double nota1;
	double nota2;
	double peso1;
	double peso2;
	printf("digite o valor da nota 1 ");
	scanf("%lf", &nota1);
	printf("digite o valor da nota 2 ");
	scanf("%lf", &nota2);
	printf("digite o peso da nota 1 ");
	scanf("%lf", &peso1);
	printf("digite o peso da nota 2");
	scanf("%lf", &peso2);
	peso1 = peso1 / 10;
	peso2 = peso2 /10;
	
	if(peso1 + peso2 >1.0001){
		printf("nao eh possivel realizar essa operacao");
	}
	else{
		double mediaFinal = (nota1*peso1) + (nota2 * peso2);
		printf("sua media e: %.2lf", mediaFinal);
	}
	
}

void ex2(){
	int nascimento;
	int ano;
	int idadeAnos;
	int idadeMeses;
	int idadeSemanas;
	
	printf("Qual teu ano de nascimento? ");
	scanf("%d", &nascimento);
		
	printf("Qual ano atual? ");
	scanf("%d", &ano);
	
	idadeAnos = ano - nascimento;
	idadeMeses = idadeAnos * 12; 
	idadeSemanas = idadeAnos *52;
	
	printf("Tua idade em anos é: %d\n",idadeAnos);
	printf("Tua idade em meses é: %d\n",idadeMeses);
	printf("Tua idade em semanas é: %d\n",idadeSemanas);	
}

void ex3(){
    float saco;
    float quantidade;

    printf("Qual o peso do saco de racao (kg)? ");
    scanf("%f", &saco);

    printf("Qual a quantidade de racao para cada gato (g)? ");
    scanf("%f", &quantidade);

    saco = saco * 1000; 

    float diaria = quantidade * 2;
    float resto = saco - (diaria * 5);

    printf("A quantidade restante depois de 5 dias é: %.2f g\n", resto);
}

void exerc4(){
	double salarioMinimo;
	double kw;
	printf("quanto vale o salario minimo? ");
	scanf("%lf", &salarioMinimo);
	printf("quantos kw foram consumidos na residencia? ");
	scanf("%lf", &kw);
	
	double valorKw = salarioMinimo * 0.20;
	double totalPagamento = valorKw * kw;
	double valorComDesc = totalPagamento - (totalPagamento * 0.15);
	
	printf("valor de cada kw: %lf", valorKw);
	printf("Total pagamento: %lf", totalPagamento);
	printf("pagamento com desconto de 15%: %lf", valorComDesc);
	
	
}

void exerc5(){
	int horaDoCozimento;
	int minutosDeInicio;
	int tempoDesejado;
	int totalMinutos;
	int totalMinFim;
	int horaFim;
	int minFim;
	
	printf("digite a hora de inicio do cozimento: ");
	scanf("%d", &horaDoCozimento);
	printf("insira os minutos da hora de inicio: ");
	scanf("%d", &minutosDeInicio);
	printf("insira quanto tempo deve durar o processo em minutos: ");
	scanf("%d", &tempoDesejado);
	
	totalMinutos = (horaDoCozimento * 60) + minutosDeInicio;
	totalMinFim = totalMinutos + tempoDesejado;
	
	horaFim = (totalMinFim/60) % 24;
	minFim = totalMinFim % 60;
	printf("Interromper o cozimento as %02d horas e %02d min.\n", horaFim, minFim);
	
	
}

void ex6(){
	float celsius;
	float fahrenheit;
	
	printf("Temperatura em celsius: ");
	scanf("%f", &celsius);
	
	fahrenheit = 1.8 * celsius + 32;
	
	printf("A temperatura em fahrenheit é: %f\n", fahrenheit);
	
}

void ex7(){
	float tempo;
	float velocidade;
	
	printf("Digite o tempo da viagem (hora): ");
	scanf("%f", &tempo);
	
	printf("Digite a velocidade media da viagem (km/h): ");
	scanf("%f", &velocidade);
	
	float distancia = velocidade * tempo;
	
	float litros = distancia / 12;
	
	printf("A quantidade de litros usada é de: %f", litros);
	
}

void exerc8(){
	int a, b;
    printf("digite o valor de a: ");
    scanf("%d", &a);
    printf("digite o valor de b: ");
    scanf("%d", &b);
    
    printf("valor de a: %d valor de b: %d", a,b);
    int valorA = a;
    a = b;
    b = valorA;
    
    
    printf("valor inverso de a:	%d inverso de b: %d", a,b );
    
}

void ex9(){
	float valor;
	int prestacao;
	float tempo;
	
	printf("Digite o valor: ");
	scanf("%f", &valor);
	
	printf("Digite o tempo da parcela (mes): ");
	scanf("%f", &tempo);
	
	prestacao = valor / tempo;
	
	printf("O valor da prestacao é: %d", prestacao);
	
	
}

void exerc10(){
	int a;
	int b;
	printf("insira o valor de a: ");
	scanf("%d", &a);
	printf("insira o valor de b: ");
	scanf("%d", &b);
	
	int quadradoDaDif = (a-b)*(a-b);
	
	printf("o quadrado da diferenca: %d", quadradoDaDif);
}

void ex11(){
	float real;
	float dolar;
	float cotacaoDolar;
	
	printf("Digite o valor em real: ");
	scanf("%f", &real);	
	
	printf("Digite o valor da cotacao do dolar: ");
	scanf("%f", &cotacaoDolar);	
	
	dolar = real * cotacaoDolar;
	
	printf("O valor em dolar é: %f\n", dolar);
}

void ex12(){
	int a;
	int b;
	int c;
	int d;
	int p;
	int s;
	
	printf("Digite o valor de A: ");
	scanf("%d", &a);	
	
	printf("Digite o valor de B: ");
	scanf("%d", &b);
	
	printf("Digite o valor de C: ");
	scanf("%d", &c);
	
	printf("Digite o valor de D: ");
	scanf("%d", &d);	
	
	p = a * c;
	s = b + d;
	
	printf("O valor de P é: %d\n", p);
	printf("O valor de S é: %d\n", s);
}

void exerc13(){
	double sm;
	double pr;
	
	printf("insira o salario mensal: ");
	scanf("%lf", &sm);
	printf("insira o percenual de ajuste: ");
	scanf("%lf", &pr);
	
	pr = pr /100;
	
	double reajuste = sm +(sm*pr);
	
	printf("o valor final eh: %lf", reajuste);
	
}

void ex14(){
	int valor;
	int ant;
	int suc;
	
	printf("Digite o valor: ");
	scanf("%d", &valor);
	
	ant = valor - 1;
	suc = valor + 1;
	
	printf("O antecessor do valor é: %d\n", ant);
	printf("O sucessor do valor é: %d\n", suc);
	
}

int main(int argc, char *argv[]) {
    ex14();
    
}

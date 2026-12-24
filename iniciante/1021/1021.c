// 1021 - Notas e Moedas - beecrowd

#include <stdio.h>

void contador(unsigned int N)
{
	unsigned int NOTAS[] = {10000, 5000, 2000, 1000, 500, 200};
	unsigned int MOEDAS[] = {100, 50, 25, 10, 5, 1};
	int i;

	printf("NOTAS:\n");
	for (i = 0; i < sizeof(NOTAS) / sizeof(NOTAS[0]); i++) {
		printf("%u nota(s) de R$ %.2f\n", N / NOTAS[i], NOTAS[i] / 100.0);
		N %= NOTAS[i];
	}

	printf("MOEDAS:\n");
	for (i = 0; i < sizeof(MOEDAS) / sizeof(MOEDAS[0]); i++) {
		printf("%u moeda(s) de R$ %.2f\n", N / MOEDAS[i], MOEDAS[i] / 100.0);
		N %= MOEDAS[i];
	}
}

int main(void)
{
	double valor; 
	
	scanf("%lf", &valor);

	contador((unsigned int)(valor * 100 + 0.5));

	return 0;
}

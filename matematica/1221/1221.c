// 1221 - Primo Rapido - beecrowd


#include <stdio.h>
#include <math.h>

void run_case(unsigned int v_X)
{
	int i, cont = 0;
	for(i = 1; i < sqrt(v_X); i++)
	{
		if(v_X % i == 0) cont++;
		if(cont > 2) break;
	}
	printf("%s\n", (cont == 1) ? "Prime" : "Not Prime");
}

int main(void)
{
	unsigned short int N, i;
	scanf("%hu", &N);

	for(i = 0; i < N; i++)
	{
		unsigned int X;
		scanf("%u", &X);
		run_case(X);
	}

	return 0;
}

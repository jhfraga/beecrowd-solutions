// 1115 - Quadrante - beecrowd

#include <stdio.h>

int main(void) {
	int X, Y;
	while (scanf("%d %d", &X, &Y)) {
		if (X == 0 || Y == 0) break;
		if (X > 0) {
			if (Y > 0) printf("primeiro\n");
			else       printf("quarto\n");
		} else {
			if (Y > 0) printf("segundo\n");
			else       printf("terceiro\n");
		}
	}
}


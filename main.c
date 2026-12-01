#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int a, b, c, m;

	m = (a = 2, b = a + 3, c = b*2);
	// a = 2
	// b = 5
	// c = 10
	// m =10
	printf("%d \n", a);
	printf("%d \n", b);
	printf("%d \n", c);
	printf("%d \n", m);
	return 0;
}

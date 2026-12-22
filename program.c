#include <stdio.h>

int main()
{
	int x = 100;
	long y = 200;
	printf("mam dwie liczby: %d %ld\n", x, y);
	printf("Hello world\n");
	printf("Wartość liczby: %04d\n", x);
	y = 5000000000;
	printf("Duża liczba: %ld\n", y);
	return 0;
}

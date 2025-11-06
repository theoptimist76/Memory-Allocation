#include <stdio.h>
#include <stdlib.h>

int main() {

	int* a;
	int size = 4;
	int i;
	//c style
	a = (int*)calloc(4, sizeof(int));
	a[0] = 10;
	a[1] = 5;
	a[2] = 22;
	a[3] = 1;
	for(int i = 0; i <4 ; i++)
		printf("%d \n",a[i]);

	free(a);

	for (int i = 0; i < 4; i++)
		printf("%d \n", a[i]);



}